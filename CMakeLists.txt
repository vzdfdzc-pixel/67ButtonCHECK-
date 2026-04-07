cmake_minimum_required(VERSION 3.20.0)

project(mod_67mode CXX)

set(GEODE_SDK "C:/Users/skibi/GeodeSDK")
add_subdirectory(${GEODE_SDK} ${CMAKE_CURRENT_BINARY_DIR}/geode-sdk)

add_geode_mod(skibi.mod_67mode
    src/main.cpp
)

target_link_libraries(skibi.mod_67mode geode-sdk)
