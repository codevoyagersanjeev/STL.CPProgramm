//merge two array (vector) into a third array (vector).

#include<bits/stdc++.h>
using namespace std;
int main () {

    vector<int>v1= {1,2,3,4,5};
    
    vector<int>v2= {6,7,8,9,10};
    
    vector<int>v3;

    for (auto x : v1) {
        v3.push_back(x);
    }
    for(auto x : v2) {
        v3.push_back(x);
    }
     
    for (auto x : v3) {
        cout<<x<<" ";
    }
  return 0;
}