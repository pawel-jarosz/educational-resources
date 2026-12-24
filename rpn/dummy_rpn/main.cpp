#include <charconv>
#include <iostream>
#include <ranges>
#include <stack>
#include <stdexcept>
#include <string>
#include <string_view>
#include <vector>

#include <cstdlib>

bool is_number(std::string_view str) {
    if (str.empty())
        return false;

    double value;
    auto [ptr, ec] = std::from_chars(
        str.data(), str.data() + str.size(), value
    );

    return ec == std::errc{} &&
           ptr == str.data() + str.size();
}

void split_by_space(const std::string& line, std::vector<std::string>& result) {
    for (auto word : line | std::views::split(' ')) {
        if (!word.empty()) {
            result.emplace_back(word.begin(), word.end());
        }
    }
}

void handle_operation(std::stack<double>& stack, std::string_view op) {
    if (stack.size() < 2) {
        throw std::runtime_error("not enough elements on the stack");
    }
    double a = stack.top();
    stack.pop();
    double b = stack.top();
    stack.pop();

    if (op == "+") {
        stack.push(a + b);
    }
    else if (op == "-") {
        stack.push(b - a);
    }
    else if (op == "*") {
        stack.push(a * b);
    }
    else if (op == "/") {
        if (a == 0) {
            throw std::runtime_error("division by zero");
        }
        stack.push(b / a);
    }
    else {
        throw std::runtime_error("invalid operation");
    }
}

double compute_rpn(const std::string& line) {
    std::vector<std::string> result;
    split_by_space(line, result);

    std::stack<double> stack;
    for (const auto& word: result) {
        if (is_number(word)) {
            stack.push(std::stod(word));
        }
        else {
            handle_operation(stack, word);
        }
    }
    if (stack.size() != 1) {
        throw std::runtime_error("invalid formula");
    }
    return stack.top();
}

int main(int argc, char* argv[]) {
    std::string line;
    bool stop = false;
    do {
        std::cout << "? ";
        if (not std::getline(std::cin, line)) {
            break;
        }
        if (line.empty()) {
            continue;
        }
        if (line == "exit") { stop = true; }
        else {
            try {
                std::cout << "> " << compute_rpn(line) << std::endl;
            }
            catch (std::exception& e) {
                std::cerr << e.what() << std::endl;
            }
        }
    }
    while (not stop);
    return EXIT_SUCCESS;
}
