cmake_minimum_required(VERSION 3.22)

project(texture VERSION 1.0)

add_library(${PROJECT_NAME} SHARED
        ./source/texture_asset.c
        ./include/texture/internal/module.h
        )

target_link_libraries(${PROJECT_NAME}
        PUBLIC library)

target_include_directories(${PROJECT_NAME} PUBLIC
        "${PROJECT_SOURCE_DIR}/include"
        )