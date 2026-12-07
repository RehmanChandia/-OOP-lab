#include <iostream>
using namespace std;

class Student
{
public:

    int age;

    void display()
    {
        cout << "Age: " << age;
    }
};

int main()
{
    Student s1;

    s1.age = 20;

    s1.display();

    return 0;
}