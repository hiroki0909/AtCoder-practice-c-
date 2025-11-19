#include <bits/stdc++.h>
using namespace std;

int main() {
  int N, A;
  cin >> N >> A;
  
  int Ans = 0;
  
  for(int i=0; i<N; i++){
    int B = 0;
    string op;
    int sum =  0;

    cin >> op >> B;
    
    if(op == "+"){
      Ans = A + B;
    }
    
    else if(op == "-"){
      Ans = A - B;
    }
    
    else if(op == "*"){
      Ans = A * B;
    }
    
    else if(op == "/"){
        if(B != 0){
            Ans  = A / B;
        }

        else{
            cout << "error" << endl;
            break;
        }
    
    }
    
    sum = Ans;
    A = Ans;
    cout << i+1 << ":" << sum << endl ;
  }
}