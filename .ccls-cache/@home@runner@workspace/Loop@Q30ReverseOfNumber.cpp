// #include<iostream>
// using namespace std;

// int main(){

//   int n;
//   cin >> n;

//   int rev = 0;

//   while(n>0){

//     int ld = n%10;     // last digit find kri 
//     rev = rev*10;      // reverse ko 10 se multiply kra taki jo last digit aai                        h use isme add kr ske aur main mai kuch change n                               ho...like agr .eg. 1234 h to last digit 4 hui...aur                            rev = 0..agr hum 0 ko 10 se multiply kr denge to 00 ho                         jayega aur 4 ko add kr denge to 4 ho jayega aur fir jbh                        'n' update hoga to 123 hojyiga fir jbh last digit 3                            niklegi to agr bina 10 ke multiply ke 4+3=7 ho jyiga jo                        ki glt h , to hum multiply krte h
    
//     rev = rev + ld;   // last digit ko rev mai add krdo
//     n = n/10;         // n ko update krdo  
//   }

//   cout << rev;        // reverse print krdo




//   return 0;
// }