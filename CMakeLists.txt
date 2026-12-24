cmake_minimum_required(VERSION 3.16)
project(SportsHallBooking LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOUIC_SEARCH_PATHS ${CMAKE_SOURCE_DIR}/ui)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(SportsHallBooking
    src/Main.cpp
    src/MainWindow.cpp
    src/LoginWindow.cpp
    src/Users.cpp
)
target_include_directories(SportsHallBooking PRIVATE include)
target_link_libraries(SportsHallBooking PRIVATE Qt6::Widgets)