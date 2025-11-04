cmake_minimum_required(VERSION 4.0)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

project(sl_test)

if (MSVC)
    add_compile_definitions(MY_MSVC)
endif()

add_subdirectory(math_shared)

add_executable(test)

target_sources(test PRIVATE src/main.cpp)
target_link_libraries(test PRIVATE MathHelper)