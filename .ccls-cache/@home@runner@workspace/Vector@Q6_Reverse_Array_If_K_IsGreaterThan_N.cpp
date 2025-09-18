// #include<iostream>
// #include<vector>
// using namespace std;

// void reverse(vector<int> &a , int i , int j){
//   while(i<j){
//     swap(a[i],a[j]);
//     i++;
//     j--;
//   }
// }
// int main(){

//   vector<int> a = {1,2,3,4,5,6,7,8};
//   int n= a.size();

//   for(int i=0;i<n;i++){
//     cout << a[i] << " ";
//   }

//   int k;
//   cin >> k;

//   k = k%n;

//   reverse(a,0,n-k-1);
//   reverse(a,n-k,n-1);
//   reverse(a,0,n-1);

//   for(int i=0;i<n;i++){
//     cout << a[i] << " ";
//   }
//   cout << endl;


//   return 0;
// }