#include <iomanip>
#include <iostream>
using namespace std;
int main() {
	int a, n;
	int s = 0;
	cin >> a >> n;
	int t = a;
	for (int i = 0; i < n; i++) {
		s += (t);
		t = t * 10 + a;
	}
	cout << s;
}