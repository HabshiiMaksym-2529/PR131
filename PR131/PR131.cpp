//////////////////////////////////////////////////////////////////////////////
// PR131.cpp
// головний файл проекту – функція main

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
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx  = "; cin >> dx;
    cout << "e   = "; cin >> e;
    cout << endl;

    cout << "-------------------------------------------------------------" << endl;
    cout << "|      x      |   arctg(x)   |    Summa    |   n   |" << endl;
    cout << "-------------------------------------------------------------" << endl;

    x = x_p;

    while (x <= x_k)
    {
        sum();

        cout << "| "
            << setw(11) << fixed << setprecision(4) << x << " | "
            << setw(11) << fixed << setprecision(6) << atan(x) << " | "
            << setw(11) << fixed << setprecision(6) << s << " | "
            << setw(5) << n << " |" << endl;

        x += dx;
    }

    cout << "-------------------------------------------------------------" << endl;

    return 0;
}