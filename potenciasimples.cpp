#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main(){
    double x, y;
    cin >> x >> y;
    cout << setprecision(4) << fixed;
    cout << pow(x, y) << endl;
}