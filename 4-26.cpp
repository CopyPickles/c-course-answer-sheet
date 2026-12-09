#include<iostream>
using namespace std;

double q_pow(double a, int b)
{ // a^b
    double res = 1;
    double tmp = a;
    while (b > 0)
    {
        if (b % 2 == 1)
        {
            res *= tmp;
        }
        b /= 2;
        tmp *= tmp;
    }
    return res;
    // a^(1+0+0+8)
}

int main() {
	int x, y;
	cin >> x >> y;
	cout << q_pow(x, y);
}