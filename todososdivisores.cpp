#include <iostream>
using namespace std;

int main (){
    int x, i, y;
    cin >> x;

    for(i = 1; i <= x; ++i){
        if(x % i == 0){
            cout << i << " ";
        }
    }
    cout << "\n";
    return 0;

}