cmake_minimum_required(VERSION 3.15)
project(main CXX)

#add_definitions("-std=c++14")
find_package(fmt  REQUIRED)

add_executable(main main.cpp)
target_link_libraries(main fmt::fmt)

