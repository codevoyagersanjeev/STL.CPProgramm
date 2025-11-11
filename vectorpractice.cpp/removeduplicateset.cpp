//remove duplicate from an array(vector)(using set).

#include<bits/stdc++.h>
using namespace std;
int main () {

    vector<int>v= {1,1,1,2,3,2,3,1,3,2};

    set<int>s;

    for (auto x : v) {
        s.insert(x);
    }

    for (auto x : s) {
        cout << x <<endl;
    }
}