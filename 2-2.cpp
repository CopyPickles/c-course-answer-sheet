#include <iomanip>
#include <iostream>
using namespace std;
int main() {
	double pi = 3.141592657;
	double rho = 0.011340;
	double r1, r2;
	cin >> r1 >> r2;
	r1 /= 2.0;
	r2 /= 2.0;
	double result =
	    4 / 3.0 * pi * r1 * r1 * r1 * rho - 4 / 3.0 * pi * r2 * r2 * r2 * rho;
	cout << fixed << setprecision(6) << result;
}