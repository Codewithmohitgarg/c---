#include<iostream>
using namespace std;

int combination(int n , int r){
 // function for factorial of n.
  int fact_n = 1;
  while(n>0){
    fact_n = fact_n * n;
    n--;
  }

  int fact_r = 1;
  while(r>0){
    fact_r = fact_r * r;
    r--;
  }
  int d = n-r;
  int fact_d = 1;
  while(d>0){
    fact_d = fact_d * d;
    d--;
  }

return (fact_n)/(fact_r)*(fact_d);
  
}

int main(){

  cout << combination(5,2);







return 0;
}