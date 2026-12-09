#include <iostream>
#include <iomanip>
#include <math.h>
using namespace std;

int main()
{
    double a, b, c;
    cin >> a >> b >> c;
    double sqdelta = sqrt(b * b - 4 * a * c);
    double x1 = (-b + sqdelta) / (2 * a);
    double x2 = (-b - sqdelta) / (2 * a);

    cout << fixed << setprecision(2) << x1 << " " << x2;
}
