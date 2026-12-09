#include<iostream>
using namespace std;

int max(int a, int b) {
	return a>b?a:b;
}

int main() {
	int maxx = -0xffffff;
	for(int i = 0; i < 8; i++) {
		int n;
		cin >> n;
		maxx = max(maxx, n);
	}
	cout << maxx;
}