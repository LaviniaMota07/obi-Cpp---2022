#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main(){
    int t, l, c;
    cin >> t;
    int m[3][3], sl[3], sc[3];
    //int m[t][t], sl[t], sc[t];
    int sd1 = 0, sd2 = 0;

    for(int i = 0;i < t;++i){
        sl[i] = 0;
        sc[i] = 0;
    }

    for(l = 0;l < t;l++){
        for(c = 0;c < t;c++){
            cin >> m[l][c];
        }
    }

    for(l = 0;l < t;l++){
        for(c = 0;c < t;c++){
            sl[l] += m[l][c];
            sc[c] += m[l][c];
        }
    }

    for(int i = 0;i < t;++i){
        sd1 += m[i][i];
        sd2 += m[i][t - (i + 1)];
    }

    int x = true;
    for(int i = 1;i < t;++i){
        if(sc[0] != sc[i] || sl[0] != sl[i]){
            x = 0;
            break;
        }
    }
    if(sl[0] != sc[0]){
        x = false;
    }
    if(sd1 != sd2 || sd2 != sl[0]){
        x = false;
    }
    if(x){
        cout << sd1 << endl;
    }else{
        cout << -1 << endl;
    }

}