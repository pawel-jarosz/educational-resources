//
// Created by jaros on 24.12.2026.
//

#pragma once

#include <stack>
#include <vector>
namespace rpncalc {
    class IDoubleStack {
    public:
        virtual ~IDoubleStack() = default;
        virtual void push(double value) = 0;
        virtual void pop() = 0;
        virtual double top() = 0;
        virtual bool empty() = 0;
        virtual size_t size() = 0;
    };

    class CustomDoubleStack : public IDoubleStack {
    public:
        CustomDoubleStack();
        void push(double value) override;
        void pop() override;
        double top() override;
        bool empty() override;
        size_t size() override;
    private:
        std::vector<double> m_stack;
    };

    class StdDoubleStackWrapper : IDoubleStack {
    public:
        explicit StdDoubleStackWrapper(std::stack<double>& stack) : m_stack(stack) {}
        void push(double value) override { m_stack.push(value); }
        void pop() override { m_stack.pop(); }
        double top() override { return m_stack.top(); }
        bool empty() override { return m_stack.empty(); }
        size_t size() override { return m_stack.size(); }
    private:
        std::stack<double>& m_stack;
    };
}
