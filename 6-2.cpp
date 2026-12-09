#include <iomanip>
#include <iostream>
using namespace std;

float add(float a, float b) { return a + b; }

int main() {
	float a, b;
	cin >> a >> b;
	cout << fixed << setprecision(2) << add(a, b);
}