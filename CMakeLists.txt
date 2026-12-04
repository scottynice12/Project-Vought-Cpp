cmake_minimum_required(VERSION 3.15)
project(ProjectVought VERSION 1.0 LANGUAGES CXX)

# Set C++17 as standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Include directory for headers
include_directories(${PROJECT_SOURCE_DIR}/include)

# Build the QA Engine
add_executable(QA_Engine tests/tests.cpp)

# Optional: Add strict warnings for development
if(CMAKE_CXX_COMPILER_ID STREQUAL "GNU" OR CMAKE_CXX_COMPILER_ID STREQUAL "Clang")
    target_compile_options(QA_Engine PRIVATE -Wall -Wextra -Wpedantic)
endif()
