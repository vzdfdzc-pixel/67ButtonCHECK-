cmake_minimum_required(VERSION 3.20.0)

project(mod_67mode CXX)

find_package(Geode REQUIRED)

add_geode_mod(skibi.mod_67mode
    src/main.cpp
)

target_link_libraries(skibi.mod_67mode Geode::Geode)
