// #include<iostream>
// #include<algorithm>
// using namespace std;

// int main(){

//   string s;
//   getline(cin , s);

//   int n = s.length();
  
//   if(n%2 != 0) cout << "Enter a Even length string" << endl;
  
//   else{
  
//     int h = n/2;
//     int i = 0;
//     int j = h-1;
//     while(i<j){
//       int temp = s[i];
//       s[i] = s[j];
//       s[j] = temp;
//       i++;
//       j--;
//     }
//     cout << s << endl;
//   }

//   // second method by reverse function
  
//   // if(n%2 != 0) cout << "Enter a Even length string" << endl;
//   // else{
//   // reverse(s.begin() , s.begin()+n/2);
//   // cout << s << endl;
//   // }
  
//     return 0;
//   }