#include<iostream>
using namespace std;
int main() {
	for(int a = 1; a < 100; a++) {
		int t=a, tt=a*a;
		bool flag = true;
		while(t) {
			if(t%10 != tt%10) {
				flag = false;
				break;
			}
			t/=10;tt/=10;
		}
		if(flag) {
			cout << a << endl;
		}
	}
}