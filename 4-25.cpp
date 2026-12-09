#include <iomanip>
#include <iostream>
using namespace std;
int main() {
	for (int i = 0; i < 100; i++) {
		for (int j = 0; j < 100; j++) {
			int x = 100 - i - j;
			if (x >= 0) {
				if (1.0 * x / 3 + i * 5 + j * 3 == 100) {
					cout << i << " " << j << " " << x << endl;
				}
			} else {
				break;
			}
		}
	}
}