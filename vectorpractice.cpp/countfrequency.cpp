//count frequency of each element in an array (vector).

#include<bits/stdc++.h>
using namespace std;
int main () {
    vector<int>v={3,3,6,9,6,9};

    map<int,int>m;

    for (auto x : v) {
       m[x]++;
    }

    for (auto x : m) {
        cout << x.first << " => " << x.second <<endl;
    }
 return 0;
}