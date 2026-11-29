cmake_minimum_required(VERSION 3.20)
project(KTUI-Extras LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if (MSVC)
    add_compile_options(/utf-8 /EHs-c- /GR-)
    add_compile_definitions(_HAS_EXCEPTIONS=0)
else()
    add_compile_options(-fno-exceptions -fno-rtti)
endif()

option(KTUI_EXTRAS_BUILD_TESTS "Build KTUI-Extras tests" OFF)
option(KTUI_EXTRAS_BUILD_GALLERY "Build KTUI-Extras Gallery application" ON)
option(KTUI_EXTRAS_FETCH_CORE "Fetch KerneTile from GitHub if local KERNETILE_ROOT is not found" OFF)

# 允许外部传入 KerneTile 源码根目录，或通过 FetchContent 自动拉取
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
elseif (KTUI_EXTRAS_FETCH_CORE)
    include(FetchContent)
    FetchContent_Declare(
        KerneTile
        GIT_REPOSITORY https://github.com/Laster-dev/KerneTile.git
        GIT_TAG        main
        GIT_SHALLOW    TRUE
    )
    FetchContent_MakeAvailable(KerneTile)
    target_link_libraries(ktui_extras INTERFACE KTUI::core)
endif()

if (KTUI_EXTRAS_BUILD_GALLERY)
    file(GLOB_RECURSE KTUI_EXTRAS_GALLERY_PAGES CONFIGURE_DEPENDS
        "${CMAKE_CURRENT_SOURCE_DIR}/examples/pages/*.cpp"
    )
    add_executable(ktui_extras_gallery
        examples/main.cpp
        examples/gallery_app.cpp
        ${KTUI_EXTRAS_GALLERY_PAGES}
    )
    target_include_directories(ktui_extras_gallery PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/examples")
    target_link_libraries(ktui_extras_gallery PRIVATE KTUI::extras)
    if (WIN32 AND MSVC)
        set_target_properties(ktui_extras_gallery PROPERTIES LINK_FLAGS "/SUBSYSTEM:WINDOWS /ENTRY:mainCRTStartup")
    endif()
endif()

if (KTUI_EXTRAS_BUILD_TESTS)
    enable_testing()
    add_executable(test_extras_compile tests/test_extras_compile.cpp)
    target_link_libraries(test_extras_compile PRIVATE KTUI::extras)
    add_test(NAME test_extras_compile COMMAND test_extras_compile)
endif()
