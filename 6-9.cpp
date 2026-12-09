#include <iostream>
using namespace std;
int main() {
	int a[10];
	float sum = 0;
	int maxn = -0xffffff;
	for (int i = 0; i < 10; i++) {
		cin >> a[i];
		sum += a[i];
		maxn = maxn > a[i] ? maxn : a[i];
	}
	sum /= 10.0;
	int cnt = 0;
	for (int j = 0; j < 10; j++) {
		if (a[j] > sum) {
			cnt++;
		}
	}
	cout << cnt << endl << maxn;
}