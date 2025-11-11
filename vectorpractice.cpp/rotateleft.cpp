//rotate array(vector) elements by 1 position to the left.

#include<bits/stdc++.h>
using namespace std;
int main () {

    vector<int>v= {3,2,4,5,1};
    
    int size = v.size();

    int temp = v[0];

    for (int i=1; i<size; i++) {

        v[i-1] = v[i];
    }
    
    v[size-1] = temp;
     
    for (auto x:v) {
        cout<<x<<" ";
    }
  return 0;
}