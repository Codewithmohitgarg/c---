// #include<iostream>
// using namespace std;

// class person{
// public:

// string name; 
// int age;

// person(string name, int age){

//   this->name = name;
//   this->age = age;
// }

// void print(){
//   cout << name  << " ";
//   cout << age << endl;
// }

// };

// void change(person* c){    // store the address of a in pointer a
//  // (*c).age = 45;       
//   c->age = 45;              // update the value of age using                                    pointer of a
// }

// int main(){

// person a("kartik", 20);
// person b("aman", 30);

//   person* p = &a;    // pointer p store the address of a
//   p->age=34;        // update the value of age using pointer of a
//   p->print();       // call the function by using -> arrow
 
//   cout << endl;     // space
 
//   change(&a);       // call second function
//   cout << a.age;
//   return 0;
// }