#ifndef NAME_H
#define NAME_H

#include <iostream>
using namespace std;

class Name
{
private:
    char* firstName;
    char middleInitial;
    char* lastName;

public:
    Name();
    Name(const char*, char, const char*);
    Name(const Name&);
    ~Name();
    Name& operator=(const Name&);
   void print() const;
};
#endif

