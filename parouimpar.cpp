#include <iostream>
using namespace std;

int main(){
    int x, y;
    cin >> x;
    cin >> y;
    int soma = x + y;

    if(soma % 2 == 0){
        cout << "Bino" << "\n";
    }else{
        cout << "Cino" << "\n";
    }
}