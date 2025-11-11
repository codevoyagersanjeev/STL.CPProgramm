#include<bits/stdc++.h>
using namespace std;
int main  () {

    vector <int> v ={2,10,5,1,8};

   int largest = INT_MIN;
   int secondlargest = INT_MIN;

   for (auto x : v) {
    if (x > largest ) {
        //update both 
        secondlargest = largest;
        largest = x;
    }
    else  if (x > secondlargest && x != largest) {
        //update only second largest 
        secondlargest = x;
    }
   }
   cout<<"largest value is : "<<largest<<endl;
   cout<<"second largest value is : "<<secondlargest<<endl;
    return 0;
}