// #include<iostream>

// using namespace std;

// int main(){



//   int n;
//   cin >> n;

//   for(int i=1;i<=n;i++){    // this is only for outer loop and rows change
//     for(int j=1 ; j<=n-i ; j++){ // this is for irrect RAT that is "  " here
//       cout <<"  "; 
//         }
//     for(int j=1 ; j<=i ; j++){     // this is for the RAT that is "* " here
//       cout << "* ";
//     }
//     cout << endl;
//   }
//   return 0;
// }

// /*

// first inner loop is for the space and second inner loop is for the RAT

// lets assume # in place of space

// #####       *                   #####*
// ####        **                  ####**
// ###     +   ***      ========>  ###***
// ##          ****                ##****
// #           *****               #*****

// code ko shi se execute krne ke liye first inner looop mai j = n-i hi krenge bs taki second loop ko execute hone ke liye i aur j ki value shi se use kr ske...

// */