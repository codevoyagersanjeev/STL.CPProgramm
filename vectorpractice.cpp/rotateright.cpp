//rotate array(vector) elements by 1 position to the right.

#include<bits/stdc++.h>
using namespace std;
int main () {

    vector<int>v= {3,2,4,5,1};
    
    int size = v.size();

    int temp = v[size-1];

    for (int i = size-2; i >= 0; i--) {

        v[i+1] = v[i];
    }
    
    v[0] = temp;
     
    for (auto x:v) {
        cout<<x<<" ";
    }
  return 0;
}