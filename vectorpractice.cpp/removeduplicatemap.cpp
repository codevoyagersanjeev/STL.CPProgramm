//remove duplicate from an array(vector)(using map).

#include<bits/stdc++.h>
using namespace std;
int main () {

    vector<int>v= {1,1,1,2,3,2,3,1,3,2};

    map<int,int>m;

    for (auto x : v) {
        m[x]++;
    }

    for (auto x : m) {
        cout << x.first <<endl;
    }
    return 0;
}