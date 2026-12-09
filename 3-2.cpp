#include <iostream>
using namespace std;
#include <iomanip>

double maxx(double x, double y) { return x > y ? x : y; }

int main() {
	double a, b, c;
	cin >> a >> b >> c;
	cout << fixed << setprecision(2) << maxx(a, maxx(b, c));
}