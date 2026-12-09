#include<iostream>
#include<iomanip>
#include<math.h>
using namespace std;
int main() {
	double x;
	cin >> x;
	double bang = 1;
	double e = x;
	int i = 1;
	while(1){
		i+=2;
		bang *= i*(i-1);
		e += pow(x, i) * 1.0/bang * ((i-1)%4?-1:1); 
		if(pow(x, i) * 1.0/bang<1e-5) break;
	}
	cout << fixed << setprecision(6) << e;
}