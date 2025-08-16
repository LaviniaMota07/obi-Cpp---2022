#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main (){
    int N, y = 0;
    cin >> N;
    int x[10^6];
    //int x[N];
    cin >> x[0];
    cin >> x[1];

    for(int i = 2;i < N;++i){
        cin >> x[i];

        if(x[i - 2] == 1 && x[i - 1] == 0 && x[i] == 0){
            ++y;
        }
    }
    cout << y << endl;
}