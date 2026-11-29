cmake_minimum_required(VERSION 3.20)
project(KTUI-Extras LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if (MSVC)
    add_compile_options(/utf-8 /EHs-c- /GR-)
    add_compile_definitions(_HAS_EXCEPTIONS=0)
endif()

option(KTUI_EXTRAS_BUILD_TESTS "Build KTUI-Extras tests" OFF)

# 允许外部传入 KerneTile 源码根目录，或通过 find_package 查找
set(KERNETILE_ROOT "${CMAKE_CURRENT_SOURCE_DIR}/../KerneTile" CACHE PATH "Path to KerneTile core repository")

add_library(ktui_extras INTERFACE)
add_library(KTUI::extras ALIAS ktui_extras)

target_include_directories(ktui_extras INTERFACE
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)

if (TARGET KTUI::core)
    target_link_libraries(ktui_extras INTERFACE KTUI::core)
elseif (EXISTS "${KERNETILE_ROOT}/CMakeLists.txt")
    add_subdirectory("${KERNETILE_ROOT}" "${CMAKE_CURRENT_BINARY_DIR}/kernetile_core" EXCLUDE_FROM_ALL)
    if (TARGET KTUI::core)
        target_link_libraries(ktui_extras INTERFACE KTUI::core)
    else()
        target_link_libraries(ktui_extras INTERFACE ktui_pal kernetile_engine)
    endif()
endif()

if (KTUI_EXTRAS_BUILD_TESTS)
    enable_testing()
    add_executable(test_extras_compile tests/test_extras_compile.cpp)
    target_link_libraries(test_extras_compile PRIVATE KTUI::extras)
    add_test(NAME test_extras_compile COMMAND test_extras_compile)
endif()
