#include<bits/stdc++.h>
using namespace std;
int main ( ) {

    map<string,int>marks;

    marks["AMIT"] = 90;

    marks["NEHA"] = 95;

    marks["RAVI"] = 85;

    for (auto p : marks) {
        cout << p.first << " => " << p.second << endl;
    }
    return 0;
}