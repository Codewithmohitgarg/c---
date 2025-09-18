// #include<iostream>

// using namespace std;
// int sum(int n){
//   if (n ==1) return 1;
//   return n + sum(n-1);
// }
// int main(){

// int n;
//   cin >> n;

//   cout << sum(n);
//   return 0;
// }


// /*
// ////////   DRY RUN OF THE CODE ////////

// first step : code ne call lgai main fucntion se sum function ko
// second step : sum function ne check kiya ki n==1 h ya nhi  
// third step : n==1 nhi h to agle return value processed jisme likha tha n + sum(n-1) -- > yha pr n=5 h to 5+sum(4) hoga but sum(4) ko aabhi aapni value nhi pta to jo wapis se sum function ko call lgyiga.

// fourth step : sum function ne check kiya ki n==1 h ya nhi

// fifth step : n==1 nhi h to agle return value processed jisme likha tha n + sum(n-1) -- > yha pr n=4 h to 4+sum(3) hoga but sum(3) ko aabhi aapni value nhi pta to jo wapis se sum function ko call lgyiga.

// sixth step : sum function ne check kiya ki n==1 h ya nhi

// seventh step : n==1 nhi h to agle return value processed jisme likha tha n + sum(n-1) -- > yha pr n=3 h to 3+sum(2) hoga but sum(2) ko aabhi aapni value nhi pta to jo wapis se sum function ko call lgyiga.

// eighth step : sum function ne check kiya ki n==1 h ya nhi

// ninth step : n==1 nhi h to agle return value processed jisme likha tha n + sum(n-1) -- > yha pr n=2 h to 2+sum(1) hoga but iss baar function ko pta h ki sum(1) = 1 h to iss baar wo sidha phele wali condition jo ki n==1 h to return 1 hoga.

// tenth step : ab sum(2) = 2+1 = 3 hoga

// eleventh step : ab sum(3) = 3+3 = 6 hoga

// twelth step : ab sum(4) = 4+6 = 10 hoga

// thirteenth step : ab sum(5) = 5+10 = 15 hoga  finall answer







// */
