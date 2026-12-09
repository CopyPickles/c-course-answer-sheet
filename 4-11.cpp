#include <iomanip>
#include <iostream>
using namespace std;

double absv(double d) { return d > 0 ? d : -d; }
int main() {
	double d;
	cin >> d;
	int a = 1;
	double r = 0;
	while (absv(1.0 / a) >= d) {
		r += 1.0 / a;
		a = -a / absv(a) * (absv(a) + 1);
	}
	cout << fixed << setprecision(6) << r;
}