#include <iostream>
using namespace std;

void swap(int *x, int *y) {
	*x ^= *y;
	*y ^= *x;
	*x ^= *y;
}


int main() {
	int a, b;
	cin >> a >> b;
	int *ap = &a, *bp = &b;
	if (a < b) {
		swap(&a, &b);
	}
	cout << *ap << " " << *bp;
}