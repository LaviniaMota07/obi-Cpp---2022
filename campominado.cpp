#include <iostream>
using namespace std;

int main (){
    int N, sum = 0;
    cin >> N;
    //int x[N];
    int x[10];

    for(int i = 0;i < N;++i){
        cin >> x[i];
    }

    for(int i = 0;i < N;++i){
        sum = x[i];
        if(i < N - 1){
            sum += x[i + 1];
        }
        if(i > 0){
            sum += x[i - 1];
        }
        cout<<sum <<endl;
    }
}