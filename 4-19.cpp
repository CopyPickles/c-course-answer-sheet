#include <iostream>
using namespace std;
int main() {
	int sum = 0;
	for (int i = 0; i < 203; i += 2) {
		sum += 1 + i * 10;
	}
	cout << "sum=" << sum;
}