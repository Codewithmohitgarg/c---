// // bubble sorting is a technique of sorting in which we swap the adjacent element if they are not in order
// // and we do this for n-1 times

// #include<iostream>

// using namespace std;

// int main(){
//  int arr[6]= {4,5,3,7,8,2};
// int n = sizeof(arr)/sizeof(arr[0]);
//   for(int i=0 ; i<n-1 ; i++){      // no. of passes
    
//     bool flag = false;   // if no swaping is done
    
//     for(int j=0 ; j<n-1-i ; j++){
//       if(arr[j] > arr[j+1]){        // for ascending order
//         swap(arr[j],arr[j+1]);
        
//         flag = true;      // if a swap is done
//       }
//     }
//     if(flag == false){
//       break;
//     }
//   }

//   for(int i=0 ; i<n ; i++){
//     cout << arr[i] << " ";
//   }


//   return 0;
// }