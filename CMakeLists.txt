cmake_minimum_required(VERSION 3.10)
project(Lab_9_1 CXX)

# Включити Google Test та підтримку тестування
enable_testing()
find_package(GTest REQUIRED)

# ==================================
# 1. ОСНОВНА ПРОГРАМА (Lab_9_1)
# ==================================
add_executable(Lab_9_1
        main.cpp
        var.cpp
        dod.cpp
        sum.cpp
)
target_link_libraries(Lab_9_1 m)

# ==================================
# 2. ЮНІТ-ТЕСТИ (unit_tests)
# ==================================
# Створення виконуваного файлу для тестів, який містить ВСІ необхідні реалізації
add_executable(unit_tests
        UnitTest9.cpp   # <<< Правильна назва файлу з тестами
        var.cpp
        dod.cpp
        sum.cpp
)

# Підключення бібліотек Google Test (gtest_main забезпечує функцію main() для тестів)
target_link_libraries(unit_tests
        GTest::gtest_main
        GTest::gtest
        m
)

add_test(NAME UnitTests COMMAND unit_tests)