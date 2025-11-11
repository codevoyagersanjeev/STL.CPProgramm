#include<bits/stdc++.h>
using namespace std;
int main  () {

    vector <int> v ={2,10,5,1,8};
   int size = 5;

    int target = 11;
    int found = 0;

    for (auto x : v) {
        if (target == x) {
            found = 1;
        }
    }

    if (found == 1) {
        cout << "yes";
    } else {
        cout << "no";
    }
    return 0;
}