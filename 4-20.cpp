#include <iostream>
using namespace std;
int fib(int t) {
	if (0 < t && t <= 3)
		return 1;
	return fib(t - 1) + fib(t - 2) + fib(t - 3);
}
int main() {
	int t;
	cin >> t;
	cout << fib(t);
}