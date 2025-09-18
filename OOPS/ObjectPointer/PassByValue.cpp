// #include<iostream>
// using namespace std;

// class cricketer{
// public:

// string name;
// int age;
// int runs;

// cricketer(string name , int age ,int runs){

//   this->name = name;
//   this->age = age;
//   this->runs = runs;
// }

// void print(){
//   cout << name << " ";
//   cout <<age << " ";
//   cout << runs << " ";
// }

// };

// void change(cricketer c){
//   c.runs = 5000;
// }
// int main(){


//   cricketer c1("mohit garg" , 21 , 10000); 
//   cricketer c2("ms dhoni" , 41 , 20000);
  
//   //before change
//   cout << c1.runs;
//   change(c1);               // change function
  
//   cout << endl;
  
//   //after change
//   cout << c1.runs;


//   // but there is no change in the value of c1.runs because we have pass the value of c1 in the function..but we need to pass the reference of c1 in the function

//   // so we do this by using '&' symbol
//   // void change(cricketer &c){
//   //     (*c).runs = 5000;
//   // }
//   }


//   return 0;
// }