cmake_minimum_required(VERSION 3.16)
project(FEM LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Emit compile_commands.json for clangd / IDE tooling
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE Release CACHE STRING "Build type" FORCE)
endif()

# Homebrew installs MFEMConfig.cmake under lib/cmake/mfem
list(APPEND CMAKE_PREFIX_PATH "$ENV{HOMEBREW_PREFIX}" /opt/homebrew /usr/local)

find_package(mfem REQUIRED NAMES MFEM)

message(STATUS "Found MFEM ${MFEM_VERSION} in ${mfem_DIR}")

add_executable(fem src/main.cpp)
target_link_libraries(fem PRIVATE mfem)
