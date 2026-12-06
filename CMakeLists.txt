cmake_minimum_required(VERSION 3.5)

project(txtreader VERSION 0.5.2 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_INCLUDE_CURRENT_DIR ON)

find_package(Qt5 5.15 REQUIRED COMPONENTS Widgets)

add_executable(txtreader
    src/trunk/src/main.cpp
    src/trunk/src/TxtReader.cpp
    src/trunk/src/TxtReader.h
    src/trunk/src/readerview.cpp
    src/trunk/src/readerview.h
    src/trunk/txtreader.qrc
)

target_link_libraries(txtreader PRIVATE Qt5::Widgets)
