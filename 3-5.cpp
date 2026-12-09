#include <iomanip>
#include <iostream>
#include <math.h>
using namespace std;

double min(double a, double b) { return a > b ? b : a; }

double max(double a, double b) { return a < b ? b : a; }

int main() {
	double a, b, c;
	cin >> a >> b >> c;

	if (!a) {
		if (!b) {
			cout << "Not an equation";
			return 0;
		} else {
			cout << fixed << setprecision(2) << -c / b;
			return 0;
		}
	}

	double delta = b * b - 4 * a * c;
	if (delta > 0) {
		delta = sqrt(delta);
		double x1 = (-b + delta) / (2 * a);
		double x2 = (-b - delta) / (2 * a);

		cout << fixed << setprecision(2) << max(x1, x2) << " " << min(x1, x2);
	} else if (delta == 0) {
		cout << fixed << setprecision(2) << -b / (2 * a);
	} else {
		double r = -b / (2 * a);
		cout << fixed << setprecision(2) << r << "+"
		     << fabs(sqrt(-delta) / (2 * a)) << "i " << r << "-"
		     << fabs(sqrt(-delta) / (2 * a)) << "i";
	}
}
