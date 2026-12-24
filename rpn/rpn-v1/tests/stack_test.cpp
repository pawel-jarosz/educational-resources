#include <gtest/gtest.h>

#include <rpncalc/stack.h>

TEST(CustomStackTest, Push)
{
    rpncalc::CustomDoubleStack stack;
    std::vector test{1.0, 2.0, 3.0};
    for (auto value: test) {
        stack.push(value);
        EXPECT_EQ(stack.top(), value);
        EXPECT_EQ(stack.size(), static_cast<std::size_t>(value));
    }
}

TEST(CustomStackTest, Pop)
{
    rpncalc::CustomDoubleStack stack;
    std::vector test{1.0, 2.0, 3.0};
    for (auto value: test) {
        stack.push(value);
    }
    EXPECT_EQ(stack.size(), 3);
    stack.pop();
    EXPECT_EQ(stack.size(), 2);
    EXPECT_EQ(stack.top(), 2.0);
    stack.pop();
    EXPECT_EQ(stack.size(), 1);
    EXPECT_EQ(stack.top(), 1.0);
    stack.pop();
    EXPECT_EQ(stack.size(), 0);
    EXPECT_TRUE(stack.empty());
}

TEST(CustomStackTest, FaultingTop) {
    rpncalc::CustomDoubleStack stack;
    EXPECT_THROW(stack.top(), std::runtime_error);
}
