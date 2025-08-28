#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    
    Person(string n, int a) {
        name = n;
        age = a;
    }

    void displayInfo() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
   
    Person person1("Rahul", 21);
    person1.displayInfo();
    return 0;
}