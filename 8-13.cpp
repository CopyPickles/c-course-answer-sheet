#include<iostream>
using namespace std;
int main() {
    int ips[5];
    for(int i = 0; i < 4; i++) {
        int mask = 128;
        ips[i] = 0;
        for(int j = 0; j < 8; j++) {
            char c;
            cin >> c;
            if(c-'0') {
                ips[i] += mask;
            }
            mask = mask >> 1;
        }
    }
    for(int k = 0; k < 4; k++) {
        cout << ips[k];
        if(k!=3) cout << ".";
    }
}