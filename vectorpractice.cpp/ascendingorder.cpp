//sort an array(vector)in Ascending order.

#include<bits/stdc++.h>
using namespace std;
int main () {

    vector<int>v= {3,2,4,5,1};

    sort(v.begin(),v.end());
    
    for (auto x : v) {
        cout<<x<<" ";
    }
  return 0;
}