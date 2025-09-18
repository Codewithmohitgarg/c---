// #include<iostream>
// #include<vector>

// using namespace std;

// int main(){

//   int n=5;
//   vector<int> arr(n,7);

//   for(int i=0;i<n;i++){
//     cout << arr[i] << " ";
//   }
//   cout << endl;    

//   // if i want to print the size of the vector we dont need to use the sizeof() function
//   // we can use the nameofarray.size() function like string

//   cout << "size : " <<  arr.size() <<endl;
//   cout << "capacity : " << arr.capacity() << endl;
  
// // if we want to increase the size of the vector we can use the nameofarray.push_back() function

//   arr.push_back(5);    // '5' added to the end of the vector
  
//   // this increase the size of the vector by 1
//   cout << "after increase size : " << arr.size() << endl;
  
//   //this increase the capacity of the vector by double from the previous capacity.

//   cout << "after increase capacity : " << arr.capacity() << endl;

//   // output after adding of 5 in the end of the vector
// for(int i=0 ; i<arr.size() ; i++){
//   cout << arr[i] << " ";
// }
//   return 0;
// }