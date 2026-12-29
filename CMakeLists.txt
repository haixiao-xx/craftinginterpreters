cmake_minimum_required(VERSION 3.15)

project(craftinginterpreters
    VERSION "1.0.0"
    DESCRIPTION "Crafting Interpreters"
    LANGUAGES C CXX
    )

option(BUILD_TEST_EXECUTABLES "Build test executables" ON)

set(HEADERS 
    ${PROJECT_SOURCE_DIR}/include/chunk.h
    ${PROJECT_SOURCE_DIR}/include/common.h
    ${PROJECT_SOURCE_DIR}/include/debug.h
    ${PROJECT_SOURCE_DIR}/include/memory.h
    ${PROJECT_SOURCE_DIR}/include/value.h
    ${PROJECT_SOURCE_DIR}/include/vm.h
    ${PROJECT_SOURCE_DIR}/include/compiler.h
    ${PROJECT_SOURCE_DIR}/include/scanner.h
    )

set(SOURCES
    ${PROJECT_SOURCE_DIR}/src/chunk.c
    ${PROJECT_SOURCE_DIR}/src/debug.c
    ${PROJECT_SOURCE_DIR}/src/memory.c
    ${PROJECT_SOURCE_DIR}/src/value.c
    ${PROJECT_SOURCE_DIR}/src/vm.c
    ${PROJECT_SOURCE_DIR}/src/compiler.c
    ${PROJECT_SOURCE_DIR}/src/scanner.c
    )

if(BUILD_TEST_EXECUTABLES) 
   list(APPEND SOURCES ${PROJECT_SOURCE_DIR}/test/main.c)
endif()

add_executable(test 
    ${SOURCES}
    ${HEADERS}
)
target_include_directories(test PRIVATE ${PROJECT_SOURCE_DIR}/include)


