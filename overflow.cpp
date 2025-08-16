#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int n, p, q, m, s;
    char c;
    cin >> n;
    cin >> p >> c >> q;

    if (c == '+'){
        s = p + q;
        if(s > n){
            cout << "OVERFLOW" << endl;
        }else{
            cout << "OK" << endl;
    }
        
    }
    if(c == '*'){
        m = p * q;
        if(m > n){
            cout << "OVERFLOW" << endl;
        }else{
            cout << "OK" << endl;
        }
    }
}