#include<iostream>
using namespace std;
int main (){
    int a;
    
    cout<<"enter a value: ";
    cin>>a;
    
    for(int i=1;i<=10;i++){
        
        cout<<a<<" x "<<i<<" = "<<a*i<<endl;
    }
}
// This program prints the multiplication table of a given number 'a' from 1 to 10.