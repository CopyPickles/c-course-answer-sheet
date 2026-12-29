#include<iostream>
using namespace std;
int main() {
	double res = 0;
	int i = 1;
	while(1) {
		double t = 1.0/i;
		res += t * (i&1?1:-1);
		if(t < 1e-4) {
			break;
		}
		i++;
	}
	cout << res;
}