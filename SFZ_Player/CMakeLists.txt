cmake_minimum_required(VERSION 3.19)

project(SFZ_Player)

build_gmpi_plugin(
    PROJECT_NAME ${PROJECT_NAME}
    HAS_DSP
    SOURCE_FILES
        SFZ_Player.cpp
)

target_link_libraries(SFZ_Player PRIVATE <sfizz-target>)

