#include<iostream>
#include<iomanip>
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
	int n, m;
	cin >> n >> m;
	cout << fixed << setprecision(2);
	cout << n * q_pow(0.5, m) << " ";
	cout << n + n*((1-q_pow(0.5,m-1))/(0.5));
}

// 1000 5
// 1000 500 250 125 72.5 31.25
// 2875 =  1000 + 1000 +500 + 250+125