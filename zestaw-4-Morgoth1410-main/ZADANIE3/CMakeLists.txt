cmake_minimum_required(VERSION 3.16)
project(TSmartPtrProject LANGUAGES CXX)

# Ustawienie standardu C++23
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Utworzenie pliku wykonywalnego
add_executable(tsmartptr_exe main.cpp tsmartptr.cpp tsmartptr.h)

# Instalacja do katalogu bin względnie względem katalogu źródłowego
install(TARGETS tsmartptr_exe
        RUNTIME DESTINATION ${CMAKE_SOURCE_DIR}/bin)
