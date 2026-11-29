cmake_minimum_required(VERSION 3.19)

project(SFZ_Player)

build_gmpi_plugin(
    PROJECT_NAME ${PROJECT_NAME}
    HAS_DSP
    SOURCE_FILES
        SFZ_Player.cpp
)

target_include_directories(SFZ_Player PRIVATE
    "${CMAKE_SOURCE_DIR}/sfizz/src"
)
