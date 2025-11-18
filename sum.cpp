#include "sum.h"
#include "dod.h"
#include "var.h"
#include <cmath>

using namespace nsDod;
using namespace nsVar;

namespace nsSum {
    void sum() {
        // Ініціалізація a_0 = 1
        a = 1.0;
        s = a;
        n = 0;

        while (fabs(a) > e) {
            n++;     // Інкремент n перед викликом dod()
            dod();   
            s += a; 
        }
    }
}