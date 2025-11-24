#include "sum.h"
#include "dod.h"
#include "var.h"
#include <cmath> 

using namespace nsVar;
using namespace nsDod;

void nsSum::sum() {
    n = 1;
    a = (x * x * x) / (2.0 * 3.0);
    s = a;

    // Далі рекурентно: n++ -> dod() (a *= R) -> s += a
    do {
        n++;
        dod();                // оновлює a згідно формули
        s += a;
        // захист від нескінченного циклу (страхова межа)
        if (n > 1000000) break;
    } while (fabs(a) >= e);
}
