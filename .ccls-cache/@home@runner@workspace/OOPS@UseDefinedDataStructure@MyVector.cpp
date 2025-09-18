// #include<iostream>
// #include<vector>
// using namespace std;

// class Vector{
// public:
// int* arr;
// int  capacity;
// int size;

// Vector(){
//   size = 0;
//   capacity = 1;
//   arr = new int[1];  
// }

// void add(int data){
//   if(size == capacity){
//     capacity = 2*capacity;
//     int* temp = new int[capacity];
//     for(int i=0;i<size;i++){
//       temp[i] = arr[i];
//     }
//     arr = temp;
//   }
//   arr[size] = data;
//   size++;
// }

// void print(){
//   for(int i=0;i<size;i++){
//     cout << arr[i] << " ";
//   }
//   cout << endl;
// }

// int get(int index){
//   if(index >= size){
//     cout << "Error : Index out of bound\n";
//     return -1;
//   }
//   if(size==0){
//     cout << "Error : Size is 0\n";
//   }
//   return arr[index];
// }

// void remove(){
//   size--;
// }

// };
// int main(){

// Vector v;
//   v.add(10);
//   v.add(20);
//   v.add(30);
//   v.add(40);
//   v.add(50);
  
//   v.print();
//   cout << v.capacity << endl;
//   cout << v.get(3) << endl;
//   cout << v.get(0) << endl;  
//   v.remove();
//   v.print();
//   return 0;
// }