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

// // seecond parameterised constructor for 3 parameters
// car(string s , int m , int r){
//    name = s;
//    model = m;
//    rpm = r;
// }

// // third parameterised constructor for 3 parameters but with different position of the values

// car(int se , int m , string s){
//    name = s;
//    model = m;
//    seat = se;
// }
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

//    // if a dont make the defalut constructor then i have to            initialize the value of the variable like the upper one          either it shows an error
//    car c2;
//    c2.name = "Audi";
//    c2.model = 2022;
//    c2.rpm = 1000;
//    c2.seat = 4;

// // this is the 3 value parameterised constructor
//    car c3("Tata" , 2021 , 1000);
//    c3.seat = 4;

// // this is for the 3 value parameterised constructor but with different position of the values

//    car c4(4 , 2020 , "CURV");
//    c4.rpm = 1000;

   
//     print(c1);           // just call the function
//     cout << endl;
//     print(c2);
//     cout << endl;
//     print(c3);
//     cout << endl;
//     print(c4);

//    return 0;
// }
