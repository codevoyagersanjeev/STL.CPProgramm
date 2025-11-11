//find the element with maximum difference.

#include<bits/stdc++.h>
using namespace std;
int main  () {

    vector <int> v ={2,10,5,1,8};

    int largest = INT_MIN;
    int smallest = INT_MAX;

    int max = 0;

    for (auto x : v) {

        if (x > largest) {
            largest = x;

        }
        if (x < smallest ) {
            smallest = x;
        }
    }

    max = largest - smallest;

    cout << "Largest element : " << largest <<endl;
    cout << "Smallest element : " << smallest <<endl;
    cout << "the element with maximum difference : " <<max << " ";

}