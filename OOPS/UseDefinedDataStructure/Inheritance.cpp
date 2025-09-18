// #include<iostream>
// using namespace std;

// class scooty{        // parent class
// public:

// int topspeed;
// int milage;

// };

// class bike : public  scooty{  // child class / derived class
// public:

// int  gear;

// bike(){
  
// }

// bike(int topspeed , int milage , int gear){
//   this -> topspeed = topspeed;
//   this -> milage = milage;
//   this -> gear = gear;
// }

// bike(int topspeed , int milage){
//   this -> topspeed = topspeed;
//   this -> milage = milage;
// }

// void display(){
//   cout << topspeed << " " << milage << " " << gear << endl;
  
// }
// };
// int main(){

//   bike b1(120 , 50 , 6);
//   b1.display();

//   bike b2;                // if we do not mention that the scooty in the bike inheritance is also public , there is a red error in the milage and topspeed which is the property of scooty class...and we use dot operator to access the property of scooty class in the bike class.
//   b2.milage = 550;
//   b2.topspeed = 1250;
//   b2.gear = 65;
//   b2.display();

//   bike b3;
//   b3.milage = 550;
//   b3.topspeed = 1250;
//   b3.display();
  
 

//   return 0;
// }