#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main(){
    char c;
    double x, y, z;
    cin >> c;
    cin >> x >> y;

    if(c == 'M'){
        z = x*y;
        cout << setprecision(2)<< fixed << z << endl;
    }else if(c == 'D'){
        z = x/y;
        cout << setprecision(2)<< fixed << z << endl;
    }
}