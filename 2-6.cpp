#include <iostream>
#include <iomanip>
using namespace std;

double q_pow(double a, int b)
{ // a^b
    double res = 1;
    double tmp = a;
    while (b > 0)
    {
        if (b % 2 == 1)
        {
            res *= tmp;
        }
        b /= 2;
        tmp *= tmp;
    }
    return res;
    // a^(1+0+0+8)
}

int main()
{
    double r = 0.1;
    cout << fixed << setprecision(6) << q_pow(1 + r, 10);
}