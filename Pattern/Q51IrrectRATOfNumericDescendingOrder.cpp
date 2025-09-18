// #include<iostream>
// using namespace std;

// int main(){
// int n;
//   cin >> n;

//   for(int i = n; i>=1 ; i--){
//     for(int j = n; j>=i ; j--){
//       cout << j << " ";
//     }
//     cout << endl;
//   }

//   return 0;
// }


// /* 

// for(int i=1 ; i<=n ; i++){
//   for(int j = 1 ; j <=i ; j++){
//     cout << j << " "; 

//      ye code jo ki sirf nnumeric value ko print krta h like phele 
//          1
//          12
//          123
//          1234
//          12345

//          but hume 'n' = 5 se starting chiye to hum eek kaam krte h ...j ko 5 yani 'n' se initialize krte h aur j>=i tak chalate h aur j-- krte h

//          uske baad hume j print kra lenge...but aisa krne se humara j 5 se start hoga aur 1 tk print hoga aur har line mai ek ek kam hoga..

//          but hume aisa nhi chiye isliye hume i ke sath bhi compromise krna pdega ...to hum i ko bhi '5' yani 'n' se initialize krnege taki jese hi phele wali line k phela word print ho uske baad loop end ho jaye aur row wale loop mai chle jaye..

//          to hum i=5(n) se initialize krte h aur i>=1 tak chalate h aur i-- krte h aur j ko n mai initialize krenge aur j>=i tak chalate h aur j-- krte h aur j print krte h...

//          // impt -> j = i nhi krenge ...aisa krne se j hrr baar i ke equal hoga to eg lo..

//          i=5 i>=1 then
//          j=5 j>=5 then print 5
//          j=4 j>=5 false
//          i=4 i>=1 then
//          j=4 j>=i(4) then print 4
//          j=3 j>=i(4) false
//          i=3 i>=1 then
//          j=3 j>=i(3) then print 3
//          j=2 j>=i(3) false
//          i=2 i>=1 then
//          j=2 j>=i(2) then print 2
//          j=1 j>=i(2) false
//          i=1 i>=1 then
//          j=1 j>=i(1) then print 1
//          j=0 j>=i(1) false
//           and output wil be like this ...
         
             


//     5
//     54
//     543
//     5432
//     54321
    
    
    
//     */ 