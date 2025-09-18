// #include<iostream>
// using namespace std;

// class car{
//    public:
//     string name;
//      int model;
//       int price;
//        int seat;
//         float rpm;

// // to create a constructor we have to write the name of the class and then write the parameter inside the bracket

// // this helps us to avoid the repetition of the code for initialising the value of the variable

// car(){          // default constructor

// }

// // parameterised constructor
// car(string s, int m , int r , int se){
//    name = s;            // we have to initialise the value of                               the variable inside the constructor
//    model = m;
//    rpm = r;
//    seat = se;
//    }
// };

// // as usual we create a function to print the value of the variable and avoid the repetition of the code

// void print(car c){       // car is a type of variable and c is                               the name of the variable
//    cout << c.name << endl;
//    cout << c.model << endl;
//    cout << c.rpm << endl;
//    cout << c.seat << endl;
// }
// int main(){

//    car c1("BMW" , 2023 , 1000 , 4);      

//    // this is the copy constructor
//    car c2 = c1;

//    c2.name = "AUDI";     // deep copy isliye naam change hogya                               but c1 mai koi change nhi hoga.

//    // now main thing , proper copy constructor

//    car c3(c1);          // 2nd method to create deep copy
//    c3.name = "MARUTI";         // doesnot effect on c1;


  


   
//     print(c1);           // just call the function
//     cout << endl;
//     print(c2);
//     cout << endl;
//     print(c3);
//     cout << endl;
//     print(c1);            // this shows that the value of c1 is                               not changed

//    return 0;
// }
