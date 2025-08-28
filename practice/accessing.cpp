#include <iostream>
using namespace std;

int functionarr(int arr[],int length){
    for(int i =0;i<length;i++){
        int value=0;
        cout <<"enter the value of " << i <<"\n";
        cin>>value;
        arr[i]=value;
    }
    for(int i =0;i<length;i++){
        cout<<arr[i]<<" is at index "<< i <<"\n";
    }
}

int main(){
    int length;
    cout<<"enter the length of the array \n";
    cin>>length;
    int array[length];
    functionarr(array,length);
}