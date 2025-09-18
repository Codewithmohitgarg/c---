// // #include<iostream>
// // using namespace std;

// // int main(){
// // int n;
// //   cin >> n;

// // for(int i=1 ; i<=n ; i++){
// //   for(int j = i ; j <=n ; j++){ // isme humne j ko i ke equal isliye liya h                                     kyuki hume hr j loop end pr ek kam star                                      print krna h
// //     cout << "*" << " ";
// //   }
// //   cout << endl;
// // }


// //   return 0;
// // }

// // // eg .. phele i=1 hoga to j=1 se lekr 5 tak chlega aur 5 star print krega
// // // fir 1=2 hoga..then j also equal to 2...then abh you know ki abh jo loop chlega wo (n-1) time chlega kyuki (j+1) ho chuka h ...to eek side se sacrifice krna pdta h code ko..


// // isko eek aur tarike se bhi kr skte h
// #include<iostream>
// using namespace std;

// int main(){
// int n;
//   cin >> n;

// for(int i=1 ; i<=n ; i++){
//   for(int j = 1 ; j <=n+1-i ; j++){ 
//     cout << "*" << " ";
//   }
//   cout << endl;
// }


//   return 0;
// }

// // yha pr j <=n+1-1 hoga kyuki jbh hum iss pattern k analysis krte h to hume pta chla ki...
// //    1st line pr 5 star h
// //    2nd line pr 4 star h

// // i=1;  then j=1,2,3,4,5 means j<=5 
// // i=2;  then j=1,2,3,4 means j<=4
// // i=3;  then j=1,2,3 means j<=3
// // i=4;  then j=1,2 means j<=2
// // i=5;  then j=1 means j<=1

// //so a common thing found that if we add both i+j then we get = n(5) + 1
// // so according to math i+j = n+1
// //                      j = n+1-i  this helps in condition of j loop