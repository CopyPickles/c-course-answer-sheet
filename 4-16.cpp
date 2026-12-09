#include <iomanip>
#include <iostream>
using namespace std;
int main() {
	int a;
	cin >> a;
	int b = a;
	int sum = 0;
	int len = 0;
	while (b) {
		sum += b % 10;
		len++;
		b /= 10;
	}
	cout << sum;
}