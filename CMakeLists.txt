cmake_minimum_required(VERSION 3.16)
project(TaskManager LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(TaskManager
    main.cpp
    mainwindow.cpp mainwindow.h
    TaskDialog.cpp TaskDialog.h
    SettingsDialog.cpp SettingsDialog.h
)

target_link_libraries(TaskManager PRIVATE Qt6::Widgets)
set_target_properties(TaskManager PROPERTIES AUTOMOC ON)
