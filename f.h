#ifndef FULLNAME_H
#define FULLNAME_H

#include <iostream>
using namespace std;

class FullName
{
private:
    char* title;
    char* firstName;
    char middleInitial;
    char* lastName;
    char* honour;
public:
    FullName(const char* t, const char* f, char m, const char* l, const char* h);
    FullName(const FullName&);
    ~FullName();

    void print() const;
    void setHonour(const char* h);
};
#endif 
