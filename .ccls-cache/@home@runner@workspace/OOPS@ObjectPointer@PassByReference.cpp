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

// void change(cricketer* c){     // just like int* p;
//                                // iski mdd se humne c1 ke                                       address ko hi acces kr liye taki                                 sare chnages usi mai ho n ki kisi                                mirror copy mai
  
//   (*c).runs = 5000;               // isme dereference se runs                                         update kre h 
//  return;
//  c-> runs = 6000;    // iska mltb hua ki c pointer ke jo address                         pr ko value h uske runs ko update kr do
// }
// int main(){


//   cricketer c1("mohit garg" , 21 , 10000); 
//   cricketer c2("ms dhoni" , 41 , 20000);

//   //before change
//   cout << c1.runs;
//   change(&c1);               // change function

//   cout << endl;

//   //after change
//   cout << c1.runs;


//   // so we do this by using '&' symbol
//   // void change(cricketer &c){
//   //     (*c).runs = 5000;
//   // }
  


//   return 0;
// }