#include <iomanip>
#include <iostream>
using namespace std;

int main() {
	double a, b, c;
	cin >> a >> b >> c;
	double p = 0.5 * (a + b + c);
	cout << fixed << setprecision(2) << p * (p - a) * (p - b) * (p - c);
}
