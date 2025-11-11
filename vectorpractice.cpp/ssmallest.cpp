#include<bits/stdc++.h>
using namespace std;
int main () {

    vector<int>v={1,14,2,3};

    int smallest = INT_MAX;
    int ssmallest = INT_MAX;
    
    for (auto x : v) {

        if ( x < smallest ) {
            ssmallest = smallest;
            smallest = x;

        }
        else if (x  > smallest && x < ssmallest) {

            ssmallest = x;
        }
    }

    cout << ssmallest;

    return 0;
}