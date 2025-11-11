#include<bits/stdc++.h>
using namespace std;
int main () {

 vector<int> v={10,20,30,40,50};

 // reverse the array
reverse(v.begin(),v.end()); 

 cout<<"The reverse values are : ";

 // print each element
 for (auto x : v) {     
    cout<< x << " ";
 }
 return 0;
}