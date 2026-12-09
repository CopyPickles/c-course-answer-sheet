#include <iomanip>
#include <iostream>
using namespace std;
int main() {
	int a;
	cin >> a;
	int max = 0;
	unsigned int cnt = 0;
	while (a != 1) {
		if (!(a & 1)) {
			a = a >> 1;
		} else {
			a = 3 * a + 1;
		}
		max = max > a ? max : a;
	}
	cout << max;
}