#include <iostream>
using namespace std;

int t, l, c, maiors;

int main(){
  cin >> t;
  int m[3][3], sl[3], sc[3];
  //int m[t][t], sl[t], sc[t];


  for(int i = 0; i < t; ++i) {
    sl[i] = 0;
    sc[i] = 0;
  }

  for(l = 0;l < t; ++l){
    for(c = 0; c < t; ++c){
      cin >> m[l][c];
    }
  }
  
  for(l = 0;l < t;++l){
    for(c = 0;c < t;++c){
     sl[l] += m[l][c];
      sc[c] += m[l][c];
    }
  }

  maiors = 0;
  for(l = 0;l < t;++l){
    for(c = 0;c < t;++c){
      int peso = sl[l] + sc[c] - (m[l][c] * 2);

      if(peso > maiors){
        maiors = peso;
      }
    }
  }
  cout << maiors << endl;

  return 0;
}