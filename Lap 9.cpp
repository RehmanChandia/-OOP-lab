#ifndef CLASS_H
#define CLASS_H
#include <iostream>
using namespace std;
class A{
    int ANum{0};
    protected:
    void print(){
        cout<<"ANum = "<<ANum<<endl;
    }
    public:
   A(int n)
{
    ANum = n;
}
};
class B {
    char BChar{};
    protected:
    void print(){
        cout<<"BChar = "<<BChar<<endl;
    }
    public:
    B(char c)
{
    BChar = c;
}
};
class C : public A, public B {
    double CNum{};
    public:
    C(double d, char ch, int n)
    : A(n), B(ch), CNum(d)
{
    
}
void print()
{
    B::print();

    cout << "CNum = " << CNum << endl;

    A::print();
}
};
#endif
//main file 
#include "class.h"
#include <iostream>
using namespace std;

int main()
{
    C c(23.9, 'b', 23);

    c.print();

    return 0;
}
//second Problem
//main file 
#include<iostream>
using namespace std;
#include "cptr.h"
int main()
{
    C c("Hello", "word", "Person");
    c.print();
    return 0;
}
//H file

#ifndef CPTR_H
#define CPTR_H

class A
{
    char* cptr;

protected:
    void print();

public:
    A(const char* cptr1);
    
};

class B
{
    char* cptr;

protected:
    void print();

public:
    B(const char* cptr2);
    
};

class C : public A, public B
{
    char* cptr;

public:
    C(const char* cptr1, const char* cptr2, const char* cptr3);
    void print();
    
};

#endif
// IMplementation file
#include "cptr.h"
#include <iostream>
#include <cstring>
using namespace std;
A::A(const char* cptr1) 
{
    cptr = new char[strlen(cptr1)+1];
    strcpy(cptr, cptr1);
}
B::B(const char* cptr2)
{
    cptr = new char[strlen(cptr2) +1];
    strcpy(cptr,cptr2);
}
C :: C(const char* cptr1, const char* cptr2, const char* cptr3): A(cptr1), B(cptr2)
{
    cptr = new char[strlen(cptr3)+1];
    strcpy(cptr, cptr3);
}
void C::print()
{
    B::print();
    A::print();
    cout << "cptr C = " << cptr << endl;
}
void A::print()
{
    cout << "cptr A = " << cptr << endl;
}
void B::print()
{
    cout << "cptr B = " << cptr << endl;
}
