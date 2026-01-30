cmake_minimum_required(VERSION 3.16)

project(test LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core)

qt_add_executable(test # Must use qt_add_executable for android app 
  main.cpp
)

target_link_libraries(test PRIVATE Qt${QT_VERSION_MAJOR}::Widgets)
target_link_libraries(test PRIVATE Qt${QT_VERSION_MAJOR}::Core)
qt_finalize_executable(test) # Must use qt_add_executable for android app 
