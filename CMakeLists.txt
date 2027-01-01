cmake_minimum_required(VERSION 3.20)

project(physics_engine
    VERSION 1.0
    LANGUAGES C
)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# Library
add_library(physics_engine_lib STATIC
    src/object.c
    src/vector.c
    src/world.c
)

target_include_directories(physics_engine_lib
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/src
        ${CMAKE_CURRENT_SOURCE_DIR}/src/internal
)

target_link_libraries(physics_engine_lib PUBLIC m)

# Example executable
add_executable(physics_engine
    example/main.c
)

target_link_libraries(physics_engine
    PRIVATE physics_engine_lib
)

# Tests
find_package(my_test_framework REQUIRED)

add_executable(physics_engine_test
    tests/test.c
)

target_link_libraries(physics_engine_test
    PRIVATE
        physics_engine_lib
        my_test_framework::my_test_framework
)
