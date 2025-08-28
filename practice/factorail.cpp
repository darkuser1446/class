#include <iostream>
using  namespace std;

int main(){
    int a;
    int result=1;
    cout<<"enter a number \n";
    cin>>a;
   for (int k=1;k<=a;k++){
    result *= k;
   }
   cout<<"the result is \n";
   cout << result;
   
}