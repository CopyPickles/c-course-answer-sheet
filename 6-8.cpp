
// StudybarCommentBegin
#include <stdio.h>
int main() {
	double equation(double x, int n);
	int n;
	double x;
	scanf("%lf%d", &x, &n);
	printf("%.4f\n", equation(x, n));
	return 0;
}
// StudybarCommentEnd

#include <iomanip>
#include <iostream>
using namespace std;

double q_pow(double a, int b) { // a^b
	double res = 1;
	double tmp = a;
	while (b > 0) {
		if (b % 2 == 1) {
			res *= tmp;
		}
		b /= 2;
		tmp *= tmp;
	}
	return res;
	// a^(1+0+0+8)
}

int fact(int x) {
	int res = 1;
	while (x--) {
		res *= (x + 1);
	}
	return res;
}

double equation(double x, int n) {
	double res = 0;
	while (n) {
		res += q_pow(-1, n - 1) * q_pow(x, n) / (1.0 * fact(n));
		n--;
	}
	return res;
}
