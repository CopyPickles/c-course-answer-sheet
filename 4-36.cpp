#include <iostream>
using namespace std;
int main() {
	for (int a = 100; a < 1000; a++) {
		int i, j, k;
		k = a % 10;
		i = a / 100;
		j = a / 10 % 10;
		if (a == i * i * i + k * k * k + j * j * j) {
			cout << a << endl;
		}
	}
}