// #include<iostream>
// using namespace std;

// class vehicle{
// public:
// int topspeed;
// int milage;
// string fuelType;
// };

// class twoWheeler : public vehicle{
// public:
// };

// class fourWheeler : public vehicle{
// public:
// string type;
// int tyre;
// };

// class car : public fourWheeler{
// public:
// int numberOfDoors;
// string modelName;
// bool sunroof;

// car(){


// }

// // constructor with parameter
// car(int topspeed, int milage, string fuelType, int numberOfDoors, string modelName, bool sunroof , int tyre , string type) {
//   this->topspeed = topspeed;
//   this->milage = milage;
//   this->fuelType = fuelType;
//   this->numberOfDoors = numberOfDoors;
//   this->modelName = modelName;
//   this->sunroof = sunroof;
//   this->tyre = tyre;
//   this->type = type;
// }

// // function to display the data
// void display(){
//   cout << topspeed << endl;
//   cout << milage << endl;
//   cout << fuelType << endl;
//   cout << numberOfDoors << endl;
//   cout << modelName << endl;
//   cout << sunroof << endl;
//   cout << tyre << endl;
//   cout << type << endl;

// }
// };

// class bike : public twoWheeler{
// public:
// string modelName;
// bool gear;

// bike(){

// }

// bike(string modelName, bool gear, string fuelType, int topspeed, int milage){
//   this->modelName = modelName;
//   this->gear = gear;
//   this->fuelType = fuelType;
//   this->topspeed = topspeed;
//   this->milage = milage;
// }

// void display(){
//   cout << modelName << endl;
//   cout << gear << endl;
//   cout << fuelType << endl;
//   cout << topspeed << endl;
//   cout << milage << endl;
// }
// };

// int main(){

//   car c1;
//   c1.topspeed = 180;
//   c1.milage = 15;
//   c1.fuelType = "petrol";
//   c1.numberOfDoors = 4;
//   c1.modelName = "Audi";
//   c1.sunroof = true;
//   c1.tyre = 4;
//   c1.type = "sedan";
//   c1.display();

//   cout << endl;

//   bike b1("hero" , true , "petrol" , 180 , 15 );
//   b1.display();
//   return 0;
// }