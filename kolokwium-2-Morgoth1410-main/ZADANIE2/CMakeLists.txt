cmake_minimum_required(VERSION 3.16)
project(GenericTask VERSION 1.0 LANGUAGES CXX)

# Używamy C++23
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Katalog instalacji (bin w katalogu źródłowym)
set(CMAKE_INSTALL_PREFIX "${PROJECT_SOURCE_DIR}/bin" CACHE PATH "Installation Directory" FORCE)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${PROJECT_SOURCE_DIR}/bin")

# Jedyny plik źródłowy i wynikowy program
add_executable(program main.cpp)

# Instalacja (pliku wykonywalnego) do bin/
install(TARGETS program RUNTIME DESTINATION .)
