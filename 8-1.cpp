#include <iostream>
using namespace std;

int main() {
	int yr;
	cin >> yr;
	cout << (((yr * 1073750999) & 3221352463) <= 126976 ? 'y' : 'n');
}