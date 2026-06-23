cmake_minimum_required(VERSION 3.10)
project(HashTable)

set(CMAKE_CXX_STANDARD 17)

include_directories(src)
add_executable(ten_thousand src/ten_thousand.cpp)

add_executable(one_hundred_thousand src/one_hundred_thousand.cpp)

add_executable(million src/million.cpp)