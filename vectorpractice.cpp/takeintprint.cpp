#include<bits/stdc++.h>
using namespace std;
int main () {

    vector<int>v;

    for (int i=1;i<=5;i++) {

        int value;

        cout<<"Enter value : " << i << " ";
        cin>>value;

        v.push_back(value);
    }

    for ( auto x : v) {
        cout << x << " ";
    }
    return 0;
}