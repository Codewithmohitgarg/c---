// #include<iostream>

// using namespace std;

// int main(){
// int r=5;
// int c=4;
// int x[r][c];        // here r=row and c=column;

// // if we want to insert some value to the cell of the array then we can do it like this..
// // also called updation.
// x[2][1]= 9;   // this means that we assign the value 9 to the                     2nd row and 1st column of the array.

//   // if you want to print the array then you can do it like this..
//   for(int i=0 ; i<r ; i++){
//     for(int j=0 ; j<c ; j++){
//       cin >> x[i][j];
//     }
//     cout << endl;
//     }
// // if you want to print the array then you can do it like this..
  
//   for(int i=0 ; i<r ; i++){
//     for(int j=0 ; j<c ; j++){
//       cout << x[i][j] << " ";
//     }
//     cout << endl;
//   }

//   // transpose of the matrix  
//   cout << endl;

//   for(int j=0 ; j<c ; j++){
//     for(int i=0 ; i<r ; i++){
//       cout << x[i][j] << " ";
//     }
//     cout << endl;
//   }

//   // tyoes of declaration of the array..

//   //1st 
//   int y[3][3] = { {1,2,3} , {4,5,6} , {7,8,9} };
//   //2nd
//   int z[3][3] = {1,2,3,4,5,6,7,8,9};
//   //3rd
//   int a[][3] = {1,2,3,4,5,6,7,8,9}; // we can empty the row but                                         not the column.
//   //4h
//   int b[][3] = {{1,2,3} , {4,5,6}};
  
//   return 0;
// }