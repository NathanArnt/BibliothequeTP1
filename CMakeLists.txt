# The CMakeLists.txt file must be in the root directory of the project where the source files are located
# Usage (in a terminal in the root directory of the project):
# cmake -S . -B build # generate the build files in the build directory
# cmake --build build # compile the project
# ./bin/app # run the executable
#
# set the minimum required version of cmake
cmake_minimum_required(VERSION 3.15)
# -----------------------------------------------------------
# Modify the following lines to fit your project
# set the project name (default is app), version, description and language (C++ is CXX)
project(app
VERSION 0.0.1
DESCRIPTION "CMAKE pour jeu 2048"
LANGUAGES CXX)

# set the C++ standard to C++17
set(CMAKE_CXX_STANDARD 17)
# require the C++ standard
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
#
# SRC_FILES is the list of source files to compile, files are separated by a space.
file(GLOB SOURCE_FILES CONFIGURE_DEPENDS src/*)
set(MAIN_FILE app.cpp)
#
# set the name of the executable
set(TARGET app)

add_executable(${TARGET} ${MAIN_FILE} ${SOURCE_FILES})