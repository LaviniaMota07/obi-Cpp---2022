#include <iostream> // cin e cout

using namespace std;
 
int main(){
  
  int n; // declaro a variável n
  
  cin>>n; // leio o valor de n
  
  cout<<(char)('a'-1+n); // imprimo o caractere de código 'a'-1+n
  
  return 0;
}
