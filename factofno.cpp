#include<iostream>
using namespace std;
int main (){
    int a;
    int fact=1;
    
    cout<<"enter a value: ";
    cin>>a;
    
    for(int i=1;i<=a;i++){
        
        fact=fact*i;
    }
    
    cout<<fact;
}

// This program calculates the factorial of a given number 'a' using a for loop.