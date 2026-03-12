cmake_minimum_required(VERSION 3.16)
project(mysql_demo LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(mysql_connect mysql_connect.cpp)

find_package(unofficial-libmariadb CONFIG REQUIRED)
target_link_libraries(mysql_connect PRIVATE unofficial::libmariadb)
