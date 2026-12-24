add_library(librpn stack.cpp)

add_executable(rpn_v1 main.cpp)
target_link_libraries(rpn_v1 PRIVATE librpn)

