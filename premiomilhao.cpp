#include <iostream>
using namespace std;

int N, A, sum, d;

int main(){
    cin >> N;

    for(int i = 0;i < N;++i){
        cin >> A;

        if(sum < 1000000){
            sum += A;
            ++d;
        }
    }
    cout << d << "\n";

    return 0;
}