cmake_minimum_required(VERSION 3.30.0)

project(cpp_lab VERSION 0.0.0)

file(GLOB_RECURSE CXX_SRC_FILES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp")

add_executable(${PROJECT_NAME})

target_sources(${PROJECT_NAME} PRIVATE ${CXX_SRC_FILES})

target_compile_features(${PROJECT_NAME} PRIVATE cxx_std_26)



