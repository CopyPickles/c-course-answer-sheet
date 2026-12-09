#include <iostream>
using namespace std;

int main() {
	int a, b;
	cin >> a >> b;
	int *ap = &a, *bp = &b;
	if (a < b){
		int * tmp = ap;
		ap = bp;
		bp = tmp;
	}
	cout << *ap << " " << *bp;
}