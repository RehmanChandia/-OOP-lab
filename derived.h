#ifndef DERIVED_H
#define DERIVED_H

class Base
{
private:
    int a;

public:
    Base(int a);
};

class Derived1 : public Base
{
private:
    int b;

public:
    Derived1(int a, int b);
};

class Derived2 : public Derived1
{
private:
    int c;

public:
    Derived2(int a, int b, int c);
    Derived2(const Derived2& obj);

    // Copy assignment operator
    Derived2& operator=(const Derived2& obj);

    void print();
    void setValue(int value);
};

class Derived3 : public Derived2
{
private:
    int d;

public:
    Derived3(int a, int b, int c, int d);
    Derived3(const Derived3& obj);
};

#endif