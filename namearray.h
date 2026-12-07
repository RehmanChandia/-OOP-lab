#ifndef NAMEARRAY_H
#define NAMEARRAY_H
#include <string>
#include <iostream>
using namespace std;


class NameArray {
    private:
        string* names;
        int size;
    public:
        NameArray(int *size);
        ~NameArray();
        

#endif // NAMEARRAY_H