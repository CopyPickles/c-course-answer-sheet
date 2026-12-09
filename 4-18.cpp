#include<iostream>
#include<fstream>
using namespace std;
int main() {
	int n=0;
	int c;
    while ((c = getchar()) != EOF) {
        n = n*10 + c-'0';
    }
	int r = 1;
	while(n) {
		r *=n--;
	}
	cout << r;
}