#include <iostream>
#include <iomanip>
#include <math.h>
#include "dod.h"
#include "sum.h"
#include "var.h"

using namespace std;
using namespace nsDod;
using namespace nsSum;
using namespace nsVar;

int main()
{
    cout << "x_p = ";
    cin >> x_p;

    cout << "x_k = ";
    cin >> x_k;

    cout << "dx = ";
    cin >> dx;

    cout << "e = ";
    cin >> e;

    cout << endl;

    cout << "-------------------------------------------------------------" << endl;
    cout << setw(10) << "x"
        << setw(20) << "ln(x)"
        << setw(20) << "S"
        << setw(10) << "n" << endl;
    cout << "-------------------------------------------------------------" << endl;

    x = x_p;

    while (x <= x_k)
    {
        sum();

        cout << setw(10) << x
            << setw(20) << log(x)
            << setw(20) << s
            << setw(10) << n << endl;

        x += dx;
    }

    return 0;
}