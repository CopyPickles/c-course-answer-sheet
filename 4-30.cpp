#include<iostream>
#include<iomanip>
using namespace std;
int main() {
	int n, m;
	cin >> m >> n;
	int r = 0;
	for(int i = 0; i <= m; i+= n) {
		r += i;
	}
	cout << r;
}