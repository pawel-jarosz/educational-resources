//
// Created by jaros on 24.12.2026.
//

#include <stdexcept>
#include <rpn_calc/stack.h>

namespace rpncalc {
    CustomDoubleStack::CustomDoubleStack()
    : m_stack{} {

    }

    void CustomDoubleStack::push(double value) {
        m_stack.push_back(value);
    }

    void CustomDoubleStack::pop() {
        m_stack.pop_back();
    }

    double CustomDoubleStack::top() {
        if (m_stack.empty()) {
            throw std::runtime_error("stack is empty");
        }
        return m_stack.back();
    }

    bool CustomDoubleStack::empty() {
        return m_stack.empty();
    }

    size_t CustomDoubleStack::size() {
        return m_stack.size();
    }

}
