#include <iostream>
using namespace std;
int main() {
	int a[20];
	for (int i = 0; i < 20; i++) {
		cin >> a[i];
	}
	for (int j = 0; j < 20; j++) {
		for (int k = 0; k < 20; k++) {
			if (j == k)
				continue;
			if (a[j] % a[k] == 0) {
				cout << a[j] << " ";
				break;
			}
		}
	}
}