cmake_minimum_required(VERSION 3.10)
project(clipper)

add_executable(clipper src/main.cpp)
find_package(Qt6 REQUIRED COMPONENTS Core Gui Widgets)
target_link_libraries(clipper PRIVATE Qt6::Core Qt6::Gui Qt6::Widgets)