cmake_minimum_required(VERSION 3.20)
project(test_dc_DreamcastRecomp LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
add_executable(${PROJECT_NAME} src/main.cpp src/sh4_recomp_unit.cpp)
