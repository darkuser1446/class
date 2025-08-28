#include <iostream>  // Include library for input/output

using namespace std;
int main() {
     int x=0;
     int y=0;
     int z=0;
     cout<<"enter first number \n";
     cin >> x;
     cout<<"enter second number \n";
     cin >> y;
     cout<<"enter third number \n";
     cin >> z;

     if(x>y){
        if(x>z){
            cout<<x;
            cout<<" x is greater";
        }
        else{
            cout<<y;
            cout<<" y is greater";
        }
     }
     else{
        cout<<z;
        cout<<" z ins greater";
     }

}
