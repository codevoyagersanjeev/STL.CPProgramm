#include<bits/stdc++.h>
using namespace std;
int main () {

 vector<int> v={10,20,30,40,50};
 //TIP
//If you want a decimal average (like 30.0), use float or double
 int sum=0;
 int average;
 for (auto i : v) {
    sum = sum+i;  
 }
 average = sum/v.size(); // divide total sum by number of elements
 cout<<average; // Output: 30
 return 0;
}