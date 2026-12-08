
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
