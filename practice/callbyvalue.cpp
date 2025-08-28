#include <iostream>
using namespace std;


// void test(int &x,int y){
//     x+=5;
//     y*=2;
//     cout <<x<<y;

// }

// int main(){
//     int a=5,b=5;
//     test(a,b);
// }

inline int square(int a ){
    return a*a;
}

int main(){
    cout << square(3);
}