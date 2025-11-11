//find the second smallest element in an array(vector).

#include<bits/stdc++.h>
using namespace std;
int main  () {

    vector <int> v ={2,10,5,1,8};

   int smallest = INT_MAX;
   int secondsmallest = INT_MAX;

   for (auto x : v) {
    if (x < smallest ) {
        //update both 
        secondsmallest = smallest;
        smallest = x;
    }
    else  if (x < secondsmallest && x != smallest) {
        //update only second largest 
        secondsmallest = x;
    }
   }
   cout<<"smallest value is : "<<smallest<<endl;
   cout<<"second smallest value is : "<<secondsmallest<<endl;
    return 0;
}