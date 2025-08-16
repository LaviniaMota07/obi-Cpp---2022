#include <iostream>
using namespace std;

int main(){
    int n, x = 0;
    cin >> n;
    //char g[n];
    char g[3];
    //char a[n];
    char a[3];

    for(int i = 0;i < n;++i){
        cin >> g[i];
    }
    for(int i = 0;i < n;++i){
        cin >> a[i];
        if(a[i] == g[i]){
            ++x;
        }
    }
    cout << x << endl;
}