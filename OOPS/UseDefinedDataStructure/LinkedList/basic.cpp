// #include <iostream>
// using namespace std;

// // class Node
// class Node{
// public:
// int data;                  // linked list ke ander jo data hota h                                  usko hum data kehlte h
// Node* next;               // aur jo next node ka address hota h usko                              hum next kehlte h

// // default constructor
// Node(){
  
// }

// // parameterized constructor
// Node(int data){
//   this->data=data;        // yha user ke data ko insert kra h head                                ke data section mai
//   next = NULL;           // au next NUll kra h bcs starting mai isme                             bs eek hi node hota h.
// }



// };

// void insertathead(Node* &head, int data){
//   Node* New_node = new Node(data);
//   New_node->next = head;
//   head = New_node; 

// }

// void display(Node* head){
//   Node* temp = head;
//   while(temp!=NULL){
//     cout << temp->data<< "->";
//     temp = temp->next;
//   }
//   cout << "NULL" << endl; 
// }

// int main(){

//  //  // eek new node create krne ke liye hum new keyword ka use krte h
//  // Node* n1 = new Node(1);

//  //  // isme basically humne n1 ke ander jo data hota h usko print kra h
//  //  // aur n1 ke next ko print kra h jo ki null hoga kyuki humne bs eek node create kiya h
//  //  cout << n1->data << " "<< n1->next << endl;


//   Node* head = NULL;      // used to create a head pointer which is                               pointing to null
//   insertathead(head , 1); // yha humne head ko insertathead function                              ke ander pass kra h
//   display(head);          // aur display function ke ander bhi head                               ko pass kra h
//   insertathead(head , 2);
//   display(head);
//   insertathead(head , 3);
//   display(head);
//   insertathead(head , 4);
//   display(head);
//   insertathead(head , 5);
//   display(head);
  
//   return 0;
// }