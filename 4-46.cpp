#include <iostream>
#include <math.h>
using namespace std;

int main() {
	int n;
	n = 5;
	for (int i = 1; i <= 2 * n - 1; i++) {
		for (int j = 1; j <= abs(i - n); j++) {
			cout << "*";
		}
		cout << "*";
		cout << endl;
	}
}
