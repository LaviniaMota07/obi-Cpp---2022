#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main (){
    int n, d, x;
    cin >> n;
    //int v[n];
    int v[5];

    for(int i = 0;i < n;++i){
        cin >> v[i];
    }

    for(int i = 0;i < n;i++){
        if(v[i] == 0){
            for(int j = i + 1;j < n;++j){
                int val = j - i;
                if(v[j] < 0 || val < v[j]){
                    v[j] = val;
                // }else{
                //     break;
                }
            }
            for(int j = i - 1;j >= 0;--j){
                int val = i - j;
                if(v[j] < 0 || val < v[j]){
                    v[j] = val;
                // }else{
                //     break;
                }
            }
        }
        
    }
    for(int i = 0;i < n;++i){
        if(i > 0){
            cout  << " ";
        }
        cout << v[i];
    }
    cout << endl;
}