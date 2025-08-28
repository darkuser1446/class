#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    int first,second;
public:  
    Person(int a, int b) {
        first = a;
        second = b;
    }

    void displayInfo() {
        cout << "sum is " <<first+second;
    }
};

int main() {
    Person person1(22, 21);
    person1.displayInfo();
    return 0;
}