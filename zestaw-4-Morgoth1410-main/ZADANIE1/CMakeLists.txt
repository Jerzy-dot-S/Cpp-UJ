cmake_minimum_required(VERSION 3.25)
project(TComplexProject LANGUAGES CXX)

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
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)   # przyjazne dla MSVC
FetchContent_MakeAvailable(googletest)

# --------------------------------------------------
# biblioteka z implementacją TComplex
add_library(tcomplex_lib tcomplex.cpp)
target_include_directories(tcomplex_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

# aplikacja demonstracyjna
add_executable(tcomplex_demo main.cpp)
target_link_libraries(tcomplex_demo PRIVATE tcomplex_lib)

# --------------------------------------------------
# testy Google Test
add_executable(test_tcomplex tests/test_tcomplex.cpp)
target_link_libraries(test_tcomplex PRIVATE tcomplex_lib gtest gtest_main)

# rejestracja w CTest
include(GoogleTest)
gtest_discover_tests(test_tcomplex)

# --------------------------------------------------
# instalacja aplikacji (opcjonalnie)
install(TARGETS tcomplex_demo
        RUNTIME DESTINATION .)
