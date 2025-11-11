//merge two array (vector) into a third array (vector).

#include<bits/stdc++.h>
using namespace std;
int main () {

    vector<int>v= {1,2,3,4,5};
    
    int largest = INT_MIN;
    int slargest = INT_MIN;
    int product;

    for (auto x : v) {
        if (x > largest) {
            slargest = largest;
            largest = x;
        }
    }

    product = largest * slargest;
     
    cout<<product;
   
  return 0;
}