cmake_minimum_required(VERSION 3.16)
project(Kalkulator LANGUAGES CXX)

# Ustawienie standardu C++23
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Utworzenie pliku wykonywalnego
add_executable(program main.cpp)

# Instalacja do katalogu bin względem katalogu źródłowego
install(TARGETS program
        RUNTIME DESTINATION ${CMAKE_SOURCE_DIR}/bin)
