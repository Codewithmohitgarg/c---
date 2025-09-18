// #include<iostream>
// #include<algorithm>
// using namespace std;

// int main(){

//   string s;
//   getline(cin , s);

//   // lenght / size of the string

//   int a = s.size();  cout << a; cout << endl;
//          //OR
//   int b = s.length(); cout << b; cout << endl;
  
//   // Push_back() -- Pop_back() -- append() function

//   s.push_back('a');  // this add the a to the end of the string
//                      // means only a character not a string like                         append()  
//   cout << "Push_back - " << s << endl;
 
//   //------------------------------------------------------
  
//   s.pop_back(); // this remove the last character of the string
//   cout << "pop_back - " << s << endl;
  
//   //------------------------------------------------------
  
//   s.append(" garg"); // this add the garg to the end of the                              string means whole string not a                                  character like push_back()
//   cout << "append - " << s << endl;

//   //------------------------------------------------------

//   // clear() function

//   s.clear();       // this clear the whole string
//   cout << "clear - " << s << endl;


//   //------------------------------------------------------

//   // Reverse() function

//     reverse(s.begin() , s.end()); // this reverse the string
//                                 // we need to add the algorithm                                     header file for this function
    
//     cout << "reverse - " << s << endl;
// }