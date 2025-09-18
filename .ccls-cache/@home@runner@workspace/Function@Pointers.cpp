// // we can  acess the address of the variable which is stored in th pointers..by using dereference operator '*'..

// // if you want to print the value of the variable by using pointer , then you simply use the star'*' operator before the pointer name while printing the variable value..

// // like eg .. .cout << *y;    // print the 3.

// #include<iostream>
// using namespace std;

// int main(){

// int x = 3;
//   int* y = &x;    // jese we used variables to store the value of int , char etc....wese hi , pointers bhi eek type ke container h jo ki variable ke address ko store krta h 


//   // pointer ko '*' se delcare krte h aur sath mai mn psnd alphabet y naam likh skte h uss pointer container k..eg . int *y;

//   // aur pointer ke ander kisi variable ke address ko store krne k liye '&' ka use krte h..eg. int *y = &x; 

//   // here we used address of x variable in the pointer y..
//   cout << y << endl;
//   cout << &x << endl;
//   cout << *y << endl;   // deference operator to fetch the value
//   cout << x << endl;
//   cout << &y << endl;


//   return 0;
// }