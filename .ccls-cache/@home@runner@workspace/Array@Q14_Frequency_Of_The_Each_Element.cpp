// // find the frequency of the number in the array 
// #include<iostream>
// #include<algorithm>

// using namespace std;

// int main(){

//   int arr[] = {1,3,4,6,7,9,4,0,6,7,4,5,3,2};
//   int n = sizeof(arr)/sizeof(arr[0]);

//   for(int i=0 ; i<n ; i++){
//     for(int j=i+1 ; j<n ; j++){
//       if(arr[i] > arr[j]){
//         swap(arr[i],arr[j]);
//       }
//     }
//     cout << arr[i] << " ";
//   } 

//   cout << endl;
//   cout << endl;

//   bool done[14] = {false};

//     for(int i=0 ; i<n ; i++){
//     if(done[i]) continue;
//       int count = 1;
//       for(int j=i+1 ; j<n ; j++){

//       if(arr[i] == arr[j]){
//         count++;
//         done[j] = true;
//       }
//     }

//     cout << arr[i] << " " << count << endl;;
//   }




//   return 0;
// }