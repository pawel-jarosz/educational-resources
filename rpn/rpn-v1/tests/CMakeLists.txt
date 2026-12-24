
add_executable(stack_test stack_test.cpp)
target_link_libraries(stack_test PRIVATE GTest::gtest_main librpn)
target_include_directories(stack_test PRIVATE ${GTEST_INCLUDE_DIRS})

gtest_discover_tests(stack_test)
