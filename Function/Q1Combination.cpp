// #include<iostream>
// using namespace std;

// int fact_n(int n){   // fact of numerator

//   int x = 1;
//   while(n>0){
//     x = x*n;
//     n--;
//   }

//   return x;
  
// }

// int fact_r(int m){   // fact of first denominator

//   int y = 1;
//   while(m>0){
//     y = y*m;
//     m--;
//   }

//   return y;

// }


// int fact_d(int o){        // fact of second denominator

//   int z = 1;
//   while(o>0){
//     z = z*o;
//     o--;
//   }

//   return z;           

// }

// int main(){
//   int n;
//   cout << "enter a nummber : " << endl;
//   cin >> n;
//   int r;
//   cout << "enter a nummber : " << endl;
//   cin >> r;
//   int o = n-r;
//   int ans = fact_n(n)/(fact_r(r)*fact_d(o));
//   cout << ans;



//    // formaule for combination is n!/r!(n-r)!         .. 

//   return 0;
// }


// // to make it easier just calculate the factorial for a single time and use it ny three different variable times..

// // #include<iostream>
// // using namespace std;

// // int fact(int n){

// //   int f = 1;
// //   while(n>0){
// //     f = f* n;
// //     n--;
// //   }
// //   return f;
  
// // }

// // int main(){

// //   int a;
// //   cin >> a;
// //   int b;
// //   cin >> b;
// //   int c = a-b;

// //   cout <<  fact(a)/(fact(b)*fact(c));

// // }
