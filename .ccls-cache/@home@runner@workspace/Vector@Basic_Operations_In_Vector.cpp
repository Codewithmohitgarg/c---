// #include<iostream>
// #include<vector>
// #include<algorithm>

// using namespace std;

// int main(){

  
//   vector<int> arr = {4,6,7,3,8,2,1,9};
//   cout << "OG vector : ";
//   for(int i=0;i<arr.size();i++){
//     cout << arr[i] << " ";
//   }
//   cout << endl;      

//   cout << "size : " <<  arr.size() <<endl;
//   cout << "capacity : " << arr.capacity() << endl;

// // // TO DELETE THE LAST ELEMENT - POP_BACK()
// //   cout << "after pop_back : ";
// //   arr.pop_back();
// //   for(int i=0;i<arr.size();i++){
// //     cout << arr[i] << " ";
// //   }
// //   cout << endl;

// // // TO ADD THE ELEMENT AT THE LAST - PUSH_BACK()
// //   cout << "after push_back : ";  
// //   arr.push_back(10);
// //   for(int i=0;i<arr.size();i++){
// //     cout <<arr[i] << " ";
// //   }
// //   cout << endl;

// //   // TO CLEAR THE VECTOR - CLEAR()
// //   cout << "after clear : ";
// //   arr.clear();
// //   for(int i=0;i<arr.size();i++){
// //     cout << arr[i] << " ";
// //   }
// //   cout << endl;

// //   // TO CHECK THE VECTOR IS EMPTY OR NOT - EMPTY()
// //   cout << "after empty : ";
// //   if(arr.empty()) cout << "vector is empty";
// //   else cout << "vector is not empty";
// //   cout << endl;

// //   // TO ADD THE ELEMENT AT THE FRONT - INSERT()
// //   cout << "after insert : ";
// //   arr.insert(arr.begin(),10);
// //   for(int i=0;i<arr.size();i++){
// //     cout << arr[i] << " ";
// //   }
// //   cout << endl;

// //   // TO DELETE THE ELEMENT AT THE FRONT - ERASE()
// //   cout << "after erase : ";
// //   arr.erase(arr.begin());
// //   for(int i=0;i<arr.size();i++){
// //     cout << arr[i] << " ";
// //   }
// //   cout << endl;

//   // SORT THE VECTOR - SORT()
//   cout << "after sort : ";
  
//   sort(arr.begin(),arr.end());
//   for(int i=0;i<arr.size();i++){
//     cout << arr[i] << " ";
//   }
//   cout << endl;

//   // REVERSE THE VECTOR - REVERSE()
//   cout << "after reverse : ";
//   reverse(arr.begin(),arr.end());
//   for(int i=0;i<arr.size();i++){
//     cout << arr[i] << " ";
//   }
//   cout << endl;

//   // FIND THE MAXIMUM ELEMENT IN THE VECTOR - MAX_ELEMENT()
//   cout << "maximum element : " << *max_element(arr.begin(),arr.end()) << endl;

//   // FIND THE MINIMUM ELEMENT IN THE VECTOR - MIN_ELEMENT()
//   cout << "minimum element : " << *min_element(arr.begin(),arr.end()) << endl;


//   return 0;
// }