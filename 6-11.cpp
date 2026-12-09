#include <iostream>
using namespace std;
int main() {
	int n;
	cin >> n;
	int res = (1 << n) - 1;
	cout << res;
}