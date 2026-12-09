#include <iostream>
using namespace std;
int main() {
	int n;
	cin >> n;
	if (n % 2 == 0) {
		cout << (2 + n) * n / 4 << endl << n * n / 4 << endl << (1 + n) * n / 2;
	} else {
		cout << (n * n - 1) / 4 << endl
		     << (n * n + n) / 4 << endl
		     << (1 + n) * n / 2;
	}
}