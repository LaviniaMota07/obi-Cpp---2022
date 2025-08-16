#include <iostream>
using namespace std;

int main () {
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int a, m;
    cin >> a;
    cin >> m;

    if (a + m <= 50 && a + m > 0){
        cout << "S\n";

    }else{
        cout << "N\n";
    }

}