#include <iostream>
using namespace std;

int add(int a,int b){
    int total=a+b;
    return total;
}

int main(){
    int a,b;
    cout<<"Enter the first number: ";
    cin>>a;
    cout<<"Enter the second number: ";
    cin>>b;

    cout<<"The sum of "<<a<<" and "<<b<<" is "<<add(a,b)<<endl;
    return 0;
}