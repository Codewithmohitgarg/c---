// #include<iostream>
// using namespace std;

// class student{
// public:
// int rollno;
// string name;

// // this is a default constructor
// student(){
  
// }

// // the student is a constructor which is used to assign the value of the variable
// student(int rollno, string name, int marks){
//   this->rollno = rollno;
//   this->name = name;
//   this->marks = marks;
// }

// // this is to display the thing which is in public section
// void display(){
//   cout << rollno << " " << name << " " << marks << endl;
// }

// // this is to print the thing which is in private section
// float print_Or_Get_marks(){   
//   return marks;
// }

// // this is to update the thing which is in private section
// void set_marks(int marks){
//   this->marks = marks;
// }

// // here is the pvt things which we can't access by dot operator
// private:
// int marks;

// };

// int main(){

//   // student s1;
//   student s1(10,"ram",65);   // we can only assign the value of                                      marks in pvt...not able to update                                   the value of marks bu '.'dot operator

//   s1.display();
//   s1.print_Or_Get_marks();
//   s1.set_marks(99);
//   s1.display();
  
  


//   return 0;
// }