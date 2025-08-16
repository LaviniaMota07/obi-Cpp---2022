#include <iostream>
using namespace std;

int main(){
    float x, y;
    cin >> x >> y;
    float media = (x + y) / 2;

    if(media >= 7){
        cout << "Aprovado" << "\n";
    }
    if(media < 7 && media >= 4){
        cout << "Recuperacao" << "\n";
    }
    if(media < 4){
        cout << "Reprovado" << "\n";
    }
}
