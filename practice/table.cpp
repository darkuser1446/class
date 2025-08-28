#include <iostream>
using  namespace std;

int main(){
    cout<<"enter a number \n";
    int x=0;
    cin>>x;
    for (int i=1;i<=10;i++){
        cout<<x << " X " << i << " = " << x*i <<"\n";
    }
    return 0;
}