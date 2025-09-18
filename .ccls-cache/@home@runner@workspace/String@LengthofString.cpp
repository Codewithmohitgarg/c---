// #include<iostream>
// using namespace std;

// int main(){

//   string s;
//   getline(cin , s);

//   int n = s.length();      // provide the length of the string                                 include the space also..
//   cout << n;            
//   cout << endl;

//   // but if you declare the string and initialize the value direct and move the cursor over it , you see that the string size is +1 , that is because of the null character '\0' which is added at the end of the string automatically... but not count in the length of the string..

//   string actual_lenth = "hello";   // wese to 5 lenght h but                                           actaully 6 h kyuki null                                          character bhi h
// cout << actual_lenth.length();     // but we cannt see the null                                         character in the string

//   return 0;
// }



// /*

// 0 1 2 3 4 5 
// H E L L O \0             -- > hello + null character so total                                  length is 6 but we cannt see the                                 null character in the string

// And '/0' back slash Zero is whole considered as a character.
// and its ASCII value is 0OB
// */