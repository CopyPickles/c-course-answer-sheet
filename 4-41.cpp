#include <iostream>
using namespace std;
int main() {
	for (int a = 1000; a < 10000; a++) {
		int ab, cd;
		ab = a / 100;
		cd = a % 100;
		// cout << ab << " " << cd << endl;
		if (a == (ab + cd) * (ab + cd)) {
			cout << a << endl;
		}
	}
}