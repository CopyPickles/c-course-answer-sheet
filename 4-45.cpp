#include <iostream>
using namespace std;

int f(int t) {
	if (t > 0 && t < 4)
		return 1;
	if (t <= 0)
		return 0;
	int er = f(t - 1) + f(t - 3);
	// cout << "year" << t << " " << er << endl;
	return er;
}

int main() {
	int n, m;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cout << "*";
		}
		cout << endl;
	}
}

// 1 1 1 2 3 4 5