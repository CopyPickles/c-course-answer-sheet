#include<iostream>
#include<math.h>
using namespace std;
int main() {
	int n;
	cin >> n;
	for(int i = 0; i <= n; i++) {
		if((i*i)%391==50){cout << i;if(i!=370)cout << " ";}
	}
}