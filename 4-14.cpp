#include <iomanip>
#include <iostream>
using namespace std;
int main() {
	int a;
	cin >> a;
	int b = a;
	char c[99];
	int len = 0;
	while (b) {
		c[len] = b % 10 + '0';
		len++;
		b /= 10;
	}
	cout << len << endl;
	int i;
	for (i = len - 1; i >= 0; i--) {
		cout << c[i];
		if (i != 0)
			cout << " ";
	}
	cout << endl;
	for (i = 0; i < len; i++) {
		cout << c[i];
	}
}