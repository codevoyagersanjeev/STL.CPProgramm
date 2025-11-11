#include<bits/stdc++.h>
using namespace std;
int main () {

 vector<int> v={10,0,11,-20,0,30,40,-50};

 int positive=0, negative=0, zero=0 ;

 for (auto x : v) {
    if (x > 0) {
        positive++;
    }else if (x < 0) {
        negative++;
    } else zero++;
 }
 cout<<"The positive values are : "<<positive<<endl;
 cout<<"The negative values are : "<<negative<<endl;
 cout<<"The zero values are : "<<zero;
 return 0;
}