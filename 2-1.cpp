#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    double a;
    cin >> a;
    double F = 5*(a-32)/9.0;
    cout << "c=";
    cout << fixed << setprecision(2) << F;
}