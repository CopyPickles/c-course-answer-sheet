#include<iostream>
using namespace std;

int abs(int x) {
    if(x < 0) return -x;
    return x;
}


int main() {
    int m;
    cin >> m;
    for(int i = 0; i < 9; i++) {
        int a;
        cin >> a;
        m = abs(m)>abs(a)?a:m;
    }
    cout << m;
}