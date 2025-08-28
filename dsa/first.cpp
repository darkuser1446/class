#include <iostream>
using namespace std;    
int main(){
    int len=7;
    int arr[len]={1,2,3,4,5,6,7};
    arr[len+1];
    arr[8];
    for (int i=7;i>=1;i--){
        arr[i]=arr[i-1];
        if(i-1==0){
            int a;
            cout<<"enter a number you want to input\n";
            cin>>a;
            arr[i-1]=a;
        } 
    }
    for (int i =0;i<8;i++){
        cout<<arr[i];
    } 
}