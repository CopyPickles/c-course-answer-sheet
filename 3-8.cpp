#include <algorithm>
#include <iostream>
using namespace std;

int main() {
	for (int i = 0; i < 3; i++) {
		int a;
		cin >> a;
		if (a & 1)
			cout << a << " is odd number!" << endl;
	}
}