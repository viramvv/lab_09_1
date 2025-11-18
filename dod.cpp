#include "dod.h"
#include "var.h"

using namespace nsVar;

namespace nsDod {
    void dod() {
        // Рекурентна формула для cos(x): a_n = a_{n-1} * [-x^2 / ((2n-1) * (2n))]
        a *= (-x * x) / ((2.0 * n - 1.0) * (2.0 * n));
    }
}