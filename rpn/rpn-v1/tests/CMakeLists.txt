
add_executable(my_tests test.cpp)
target_link_libraries(my_tests PRIVATE GTest::gtest_main)
target_include_directories(my_tests PRIVATE ${GTEST_INCLUDE_DIRS})

gtest_discover_tests(my_tests)
