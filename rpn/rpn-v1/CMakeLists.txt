cmake_minimum_required(VERSION 4.4)
project(rpn_v1)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(GTest CONFIG REQUIRED)

message(STATUS "Toolchain: ${CMAKE_TOOLCHAIN_FILE}")
message(STATUS "Triplet: ${VCPKG_TARGET_TRIPLET}")
message(STATUS "GTest_DIR: ${GTest_DIR}")

include(GoogleTest)

enable_testing()

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY  ${CMAKE_CURRENT_BINARY_DIR}/bin/)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}/lib/)
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}/lib/)

include_directories(includes/)

add_subdirectory(src)

add_subdirectory(tests)