cmake_minimum_required(VERSION 3.22)

set(Target PalworldHeaders)

project(${Target})

add_library(${Target} INTERFACE)
target_include_directories(${Target} INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/include)