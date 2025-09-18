// #include<iostream>
// using namespace std;

// int main(){

// int n;
//   cin >> n;

//   for(int i=1;i<=n;i++){
//       for(int j=1 ; j<=n; j++){
//         if(i==j || j==(n+1-i)) cout << "*";
//         else cout << " ";
//       }
//       cout << endl;
//   }



//   return 0;
// }






// /* 
//                       12345  
//                      1*   *
//                      2 * *
//                      3  *
//                      4 * *
//                      5*   *


//                      according to this pattern we can see that when i==j conditon came , we need to print * and when this condition is not satisfied we need to print space. and when i+j = n+1 that is nothing but j = n+1-i , we need to print * and when this condition is not satisfied we need to print space.


//                      eg..
//      [ when i=1 , j=1 , i==j , print *
//       when i=1 , j=2 , i!=j , print space
//       till i=1 , j=4 , i!=j , print space
//       when i=1 , j=5 , i+j = n+1 -> j = n+1-i , print * ]

//       [ when i=2 , j=1 , i!=j , print space
//       when i=2 , j=2 , i==j , print *
//       when i=2 , j=3 , i!=j , print space
//       when i=2 , j=4 , i!=j , print space
//       when i=2 , j=5 , i+j = n+1 -> j = n+1-i , print * ]

//       [ when i=3 , j=1 , i!=j , print space
//       when i=3 , j=2 , i!=j , print space
//       when i=3 , j=3 , i==j , print *
//       when i=3 , j=4 , i!=j , print space
//       when i=3 , j=5 , i!=j , print space ]

//       [ when i=4 , j=1 , i!=j , print space
//       when i=4 , j=2 , I+j=n+1 , print *
//       when i=4 , j=3 , i!=j , print space
//       when i=4 , j=4 , i==j , print *
//       when i=4 , j=5 , i!=j , print space ]

//       so on...
      

      
                     
                     



// */