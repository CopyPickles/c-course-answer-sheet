#include <iomanip>
#include <iostream>
using namespace std;
int main() {
	for (int i = 1; i < 100; i++) {
		for (int j = 1; j < 100; j++) {
			int x = 100 - i - j;
			if (x > 0) {
				if (x*0.5 + i*3 + j*2 == 100) {
					cout << i << " " << j << " " << x << endl;
				}
			} else {
				break;
			}
		}
	}
}