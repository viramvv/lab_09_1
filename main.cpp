#include <iostream>
#include <cmath>
#include <iomanip>

#include "var.h"
#include "sum.h"

using namespace std;
using namespace nsSum;
using namespace nsVar;

int main() {
    cout << "Введіть x_поч, x_кін, dx, e (через пробіл):" << endl;
    if (!(cin >> x_p >> x_k >> dx >> e)) {
        cerr << "Помилка введення даних." << endl;
        return 1;
    }

    cout << "\n-----------------------------------------------------------------" << endl;
    cout << "| " << setw(10) << "x" << " | "
         << setw(15) << "cos(x) (ряд)" << " | "
         << setw(15) << "cos(x) (math)" << " | "
         << setw(5) << "n" << " |" << endl;
    cout << "-----------------------------------------------------------------" << endl;

    x = x_p;
    while (x <= x_k + dx/2) {
        sum();
        double cos_math = cos(x);

        cout << "| " << setw(10) << fixed << setprecision(5) << x << " | "
             << setw(15) << fixed << setprecision(8) << s << " | "
             << setw(15) << fixed << setprecision(8) << cos_math << " | "
             << setw(5) << n << " |" << endl;

        x += dx;
    }

    cout << "-----------------------------------------------------------------" << endl;

    return 0;
}