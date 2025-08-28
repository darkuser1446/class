#include <iostream>
using namespace std;
int main(){

    int a =5;
    int b =10;
    int *p;
    p=&a;
    cout<<a<<endl;
    cout<<a<<endl;
    cout<<"pointer p points to addresss:"<<p<<endl;
    cout<<"value at the address pointed by p:"<<*p<<endl;

    p=&b;
    *p=20;

    cout<<"\nafter changing value of b through pointers"<<endl;
    cout<<"a = " <<a <<endl;
    cout<<"b = " <<b <<endl;



}