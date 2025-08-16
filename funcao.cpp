//ex:.
  #include <iostream>

  using namespace std;

  int count_a(string s){ //retorna o número de letras 'a' contidas na string
    int n_a = 0;
    for(int i = 0; i < s.size(); ++i){
      if(s[i] == 'a'){
        ++n_a;
      }
    }
    return n_a;
  }

  string multiply_string(string s, int a){ //retorna a string 'a' vezes seguidas
    string ss = "";
    for(int i = 0; i < a; ++i){
      ss += s;
    }
    return ss;
  }
