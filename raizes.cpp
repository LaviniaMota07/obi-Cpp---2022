#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main(){
    int n;
    float x;
    cin >> n;

    cout << setprecision(4) << fixed;
    for(int i = 0;i < n;++i){
        cin >> x;

        if(x >= 0){
            cout << sqrt(x) << endl;
        }
    }
    return 0;

}