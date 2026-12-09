#include<iostream>
#include<stack>
using namespace std;
int main() {
    stack<char> chars;
    for(int i = 0; i < 3; i++) {
        char c;
        cin >> c;
        chars.push(c);
    }
    while(!chars.empty()) {
        cout << chars.top();
        chars.pop();
    }
}