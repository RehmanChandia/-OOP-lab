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