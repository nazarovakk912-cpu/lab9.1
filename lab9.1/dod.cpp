#include "dod.h"
#include "var.h"
#include <cmath> // на випадок, якщо потрібні функції (не обов'язково тут)

using namespace nsVar;

void nsDod::dod() {
    // Розрахунок рекурентного множника R для поточного n:
    // a <- a * ( (2n-1)^2 * x^2 ) / ( 2n * (2n+1) )
    // (викликається коли n вже інкрементовано у sum)
    double num = (2.0 * n - 1.0) * (2.0 * n - 1.0) * x * x;
    double den = 2.0 * n * (2.0 * n + 1.0);
    double R = num / den;
    a *= R;
}
