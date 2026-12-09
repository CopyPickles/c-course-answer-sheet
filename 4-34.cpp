#include <iostream>
#include <math.h>
using namespace std;
bool f(long d) {
	for (int i = 2; i <= sqrt(d); i++) {
		if (d % i == 0)
			return false;
	}
	return 1;
}
int main() {
	int y, m, d;
	cin >> y >> m >> d;
	int r = y * 10000 + m * 100 + d;
	cout << (f(r) ? "y" : "n");
}