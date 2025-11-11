#include<bits/stdc++.h>
using namespace std;
int main () {

    vector<int>v={1,5,6,8,7,9};
    int largest =INT_MIN;

    for (auto x : v) {
        if (x > largest) {
            largest = x;
        }
    }
    cout<<"largest element is: "<<largest<<endl;
    return 0;
}