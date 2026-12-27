cmake_minimum_required(VERSION 3.15)

project(craftinginterpreters
    VERSION "1.0.0"
    DESCRIPTION "Crafting Interpreters"
    LANGUAGES C CXX
    )

option(BUILD_TEST_EXECUTABLES "Build test executables" ON)

if(BUILD_TEST_EXECUTABLES)
    add_executable(test 
    ${PROJECT_SOURCE_DIR}/src/chunk.c
    ${PROJECT_SOURCE_DIR}/src/debug.c
    ${PROJECT_SOURCE_DIR}/src/memory.c
    ${PROJECT_SOURCE_DIR}/src/value.c
    ${PROJECT_SOURCE_DIR}/test/main.c
    )
    target_include_directories(test PRIVATE ${PROJECT_SOURCE_DIR}/include)


endif()

