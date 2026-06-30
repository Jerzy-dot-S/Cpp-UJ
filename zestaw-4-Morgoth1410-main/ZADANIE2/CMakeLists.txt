cmake_minimum_required(VERSION 3.25)
project(TArrProject LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# --------------------------------------------------
# włącz CTest
enable_testing()

# katalog główny z nagłówkami
include_directories(${PROJECT_SOURCE_DIR})

# --------------------------------------------------
# Automatyczne pobranie Google Test
include(FetchContent)
FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG main
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# --------------------------------------------------
# biblioteka z implementacją TArr
add_library(tarr_lib tarr.cpp)
target_include_directories(tarr_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

# aplikacja demonstracyjna
add_executable(tarr_demo main.cpp)
target_link_libraries(tarr_demo PRIVATE tarr_lib)

# --------------------------------------------------
# testy Google Test
add_executable(test_tarr tests/test_tarr.cpp)
target_link_libraries(test_tarr PRIVATE tarr_lib gtest gtest_main)

# rejestracja testów w CTest
include(GoogleTest)
gtest_discover_tests(test_tarr)

# --------------------------------------------------
# instalacja aplikacji (opcjonalnie)
install(TARGETS tarr_demo
        RUNTIME DESTINATION .)
