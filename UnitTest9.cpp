#include "gtest/gtest.h"
#include <cmath>

// Визначення константи PI, якщо вона не визначена
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

// Підключення заголовних файлів модулів
#include "var.h"
#include "dod.h"
#include "sum.h"

using namespace nsVar;
using namespace nsDod;
using namespace nsSum;

// Точність для порівняння результатів з плаваючою точкою
const double TOLERANCE = 1e-9; 

// ===========================================
// 1. ТЕСТ ФУНКЦІЇ DOD (ПЕРЕВІРКА РЕКУРЕНТНОСТІ)
// ===========================================

TEST(DodTest, RecurrenceCheck) {
    x = M_PI / 4.0;
    a = 1.0; 
    n = 0;

    // a_1: перевіряємо, чи a_1 = -x^2 / 2!
    double expected_a1 = -(x * x) / (2.0); 
    n = 1; 
    dod(); 
    ASSERT_NEAR(a, expected_a1, TOLERANCE) << "Помилка при обчисленні 1-го доданку (a_1).";

    // a_2: перевіряємо, чи a_2 = +x^4 / 4!
    double expected_a2 = (x * x * x * x) / (24.0); 
    a = expected_a1; // Відновлюємо a_{n-1} для рекурсії
    n = 2; 
    dod(); 
    ASSERT_NEAR(a, expected_a2, TOLERANCE) << "Помилка при обчисленні 2-го доданку (a_2).";
}

// ===========================================
// 2. ТЕСТ ФУНКЦІЇ SUM (ПЕРЕВІРКА СУМИ РЯДУ)
// ===========================================

class SumTest : public ::testing::Test {
protected:
    void SetUp() override {
        // Встановлюємо точність для функції sum()
        e = 1e-8; 
    }
};

TEST_F(SumTest, TestX_Zero) {
    // cos(0) = 1
    x = 0.0;
    sum();
    ASSERT_NEAR(s, 1.0, e) << "Помилка для x=0.0.";
}

TEST_F(SumTest, TestX_PiOverFour) {
    // Перевірка збіжності для x = PI/4
    x = M_PI / 4.0; 
    double expected_value = cos(x);
    sum();
    ASSERT_NEAR(s, expected_value, e) << "Помилка для x=PI/4.";
}

TEST_F(SumTest, TestX_NegativeValue) {
    // Перевірка для від'ємного аргументу
    x = -0.8;
    double expected_value = cos(x);
    sum();
    ASSERT_NEAR(s, expected_value, e) << "Помилка для x=-0.8.";
}