cmake_minimum_required(VERSION 3.30)
project(test)

set(CMAKE_CXX_STANDARD 20)
add_definitions(-DONPC -D_GLIBCXX_DEBUG)
# add_compile_options(-fsanitize=address,undefined)

add_executable(test main.cpp)
target_precompile_headers(test PRIVATE <bits/stdc++.h>)