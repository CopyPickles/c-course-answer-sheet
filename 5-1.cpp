#include <iostream>
using namespace std;

int max(int a, int b) { return a > b ? a : b; }

int main() {
	int minx = 999999;
	for (int i = 0; i < 10; i++) {
		int n;
		cin >> n;
		minx = max(minx, -minx) > max(n, -n) ? n : minx;
	}
	cout << minx;
}