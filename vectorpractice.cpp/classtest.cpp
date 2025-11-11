#include<bits/stdc++.h>
using namespace std;
int main  () {

    vector <int> v ={2,10,5,1,8};
   int size = 5;

    int largest = INT_MIN;
    int smallest = INT_MAX;

    int max = 0;

    for (int i = 0; i < size; i++) {

        if (v[i]> largest) {
            largest = v[i];

        }
        if (v[i]<smallest ) {
            smallest = v[i];
        }
    }

    max = largest - smallest;

    cout << "Largest element: " << largest <<endl;
    cout << "Smallest element: " << smallest <<endl;
    cout << "the element with maximum difference " <<max << " ";

}