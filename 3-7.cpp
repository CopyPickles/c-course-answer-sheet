#include <algorithm>
#include <iostream>
using namespace std;

int main() {
	int a;
	cin >> a;
	cout << a;
	a = a < 33 ? 33 : (a > 99 ? 99 : a);
	cout << " belongs to " << char('A' + 3 - (a / 30)) << ".";
}