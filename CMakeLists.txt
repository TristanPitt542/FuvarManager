cmake_minimum_required(VERSION 3.15)

project(FuvarManager LANGUAGES CXX)

add_executable(FuvarManager
    src/main.cpp
    src/services/dispatcher.cpp
    src/models/Driver.cpp
    src/models/Vehicle.cpp
    src/models/FreightOrder.cpp
    src/FuvarManager.cpp
)

target_include_directories(FuvarManager PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(FuvarManager PRIVATE cxx_std_20)