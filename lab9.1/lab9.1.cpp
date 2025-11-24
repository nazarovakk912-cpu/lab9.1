// Lab_9_1.cpp
#include <iostream>
#include <iomanip>
#include <cmath>
#include "dod.h"
#include "sum.h"
#include "var.h"

using namespace std;

using namespace nsDod;
using namespace nsSum;
using namespace nsVar;

int main()
{
    const double Pi = 4.0 * atan(1.0);

    cout << "xp = "; cin >> x_p;
    cout << "xk = "; cin >> x_k;
    cout << "dx = "; cin >> dx;
    cout << "e  = "; cin >> e;
    cout << endl;

    cout << fixed;
    cout << "----------------------------------------------" << endl;
    cout << "|" << setw(8) << "x" << " |"
        << setw(12) << "acos(x)" << " |"
        << setw(12) << "approx" << " |"
        << setw(5) << "n" << " |" << endl;
    cout << "----------------------------------------------" << endl;

    x = x_p;
    while (x <= x_k + 1e-12)
    {
        // перевірка області збіжності серії
        if (fabs(x) >= 1.0)
        {
            cout << "|" << setw(7) << setprecision(6) << x << " |"
                << setw(12) << "undef" << " |"
                << setw(12) << "undef" << " |"
                << setw(5) << "-" << " |" << endl;
            x += dx;
            continue;
        }

        // Викликаємо обчислення суми ряду для поточного x
        nsVar::x = x;   // гарантовано встановити в модулі
        nsSum::sum();

        double arccos_approx = Pi / 2.0 - (x + s);

        cout << "|" << setw(7) << setprecision(6) << x << " |"
            << setw(12) << setprecision(8) << acos(x) << " |"
            << setw(12) << setprecision(8) << arccos_approx << " |"
            << setw(5) << n << " |" << endl;

        x += dx;
    }

    cout << "----------------------------------------------" << endl;
    return 0;
}
