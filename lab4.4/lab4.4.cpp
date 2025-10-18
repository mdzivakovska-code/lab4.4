#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double x, xp, xk, dx,R1, R2 ,y ;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "R1 = "; cin >> R1;
    cout << "R2="; cin >> R2;
    cout << fixed;
    cout << "---------------------------------" << endl;
    cout << "|" << setw(10) << "x" << "     |"
        << setw(10) << "y" << "     |" << endl;
    cout << "---------------------------------" << endl;
    x = xp;
    while (x <= xk)
    {
        if (x <= -R1)
            y = -(x + 2);
        else
            if (x >= -R1 && x < 0)
                y = -R1 + sqrt(R1 * R1 - pow(x, 2));
            else
                if (x > 0 && x <= R2)
                    y = R2 - sqrt(R2 * R2 - x * x);
                else
                    if (x > R2 && x <= 4)
                        y = -R1;
                    else
                        y = R1 / 2.0 * (x - 6);
        cout << "|" << setw(10) << setprecision(1) << x
            << "     |" << setw(10) << setprecision(1) << y
            << "     |" << endl;

        x += dx;
    }

    cout << "---------------------------------" << endl;

    return 0;
}
