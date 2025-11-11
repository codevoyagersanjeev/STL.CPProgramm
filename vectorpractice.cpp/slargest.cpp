#include<bits/stdc++.h>
using namespace std;
int main () {

    vector<int>v={1,14,2,3};

    int largest = -1;
    int slargest = -1;
    
    for (auto x : v) {

        if ( x > largest ) {
            slargest = largest;
            largest = x;

        }
        else if (x  < largest && x > slargest) {

            slargest = x;
        }
    }

    cout << slargest;
    return 0;
}