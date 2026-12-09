#include <iostream>
using namespace std;
#include <iomanip>
int main() {
	double a, b;
	cin >> a >> b;
	cout << fixed << setprecision(2) << (a > b ? a : b);
}