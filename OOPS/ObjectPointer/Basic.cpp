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

// int main(){


//   cricketer c1("mohit garg" , 21 , 10000); 
//   cricketer c2("ms dhoni" , 41 , 20000);

//   cricketer* p = &c1;        // store the addrss of the c1 into                                  the pointer p
  
//   cout << (*p).runs;     // dereference the pointer p and access                             the runs of c1 
//   (*p).runs = 2500000;   // updation through pointer
//   cout << (*p).runs;     // dereference the pointer p and access                             the runs of c1

  
//   return 0;
// }