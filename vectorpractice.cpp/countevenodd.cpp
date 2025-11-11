#include<bits/stdc++.h>
using namespace std;
int main () {

    vector<int>v={9,4,3,1,9,11,31,21};

    int even = 0;
    int odd = 0;

    for (auto x : v) {
        if (x %2 == 0) {
            even++;
        }else {
            odd++;
        }
    }

    cout << "even value are : " << even << endl;
    cout << "odd value are : " << odd;
    return 0;
}