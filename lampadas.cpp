#include <iostream>
using namespace std;

int a, b;

int main (){
    int N, n;
    cin >> N;

    for(int i = 0;i < N;++i){
        cin >> n;

        if(n == 1)
            a=!a;
        
        if(n == 2){
            a=!a;
            b=!b;
        }
    }
    cout << a << "\n" << b << "\n";

}