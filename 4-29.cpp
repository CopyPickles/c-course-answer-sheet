#include<iostream>
#include<iomanip>
using namespace std;
int main() {
	int n;
	cin >> n;
	int bang = 1;
	double e = 0;
	for(int i = 1; i <= n; i++) {
		bang *= i;
		e += 1.0/bang;
	}
	cout << fixed << setprecision(6) << e+1;
}