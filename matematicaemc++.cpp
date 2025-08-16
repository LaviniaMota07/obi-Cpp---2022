#include <iostream>
#include <cmath>
using namespace std;

double x;

int main(){
  for(double x = 0; x < 11; ++x){
    cout << pow(2, x) << "\n";
  }
//pow: retorn 2^x;

  double raiz = sqrt(x);
//sqrt: retorna a raiz de x;

  int absoluto = abs(x-10);
//abs retorna o absoluto de -10;

x = 1.6;
cout << ceil(x); //imprime o menor inteiro maior do que o passado como paâmetro; ex:. 2
cout << floor(x); //imprime o maior "   "; ex:. 1

cout << cos(x); //imprime o cos de x;
cout << sin(x); //imprime o sen de x;
cout << tan(x); //imprime a tan de x;
  return 0;
}
