#include <iostream>
using namespace std;

int ant, maior;

int main(){
    int p = 1, N, V;
    cin >> N;

    for(int i = 0;i < N;++i){
        cin >> V;

        if(V == ant){
            p = p + 1;
        }else{
            p = 1;
        }

        if(p > maior){
            maior = p;
        }

        ant = V;
    }
    cout << maior << "\n";
}