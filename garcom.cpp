#include <iostream>
using namespace std;

int main(){
    int x, L, C = 0, S = 0;
    cin >> x;

    for(int i = 0;i < x;++i){
        cin >> L >> C;

        if(L > C){
            S += C;
        }
    }
    cout << S << "\n";
}