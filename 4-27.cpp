#include <iomanip>
#include <iostream>
using namespace std;
int main() {
	int n;
	cin >> n;
	cout << fixed << setprecision(2)
	     << (1 + 0.5 * (1 - n * 0.01) + n * 0.01) / (1 + 0.5 * (1 - n * 0.01));
	// n+o/1.5n
}