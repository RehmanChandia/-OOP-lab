#include"derived.h"
Base::Base(int a )
{
    this->a = a;
}
Derived1::Derived1(int a , int b):Base(a)
{
    this->b =b;
}
Derived2::Derived2(int a , int b , int c):Derived1(a,b)
{
this->c =c;

}
Derived2::Derived2(const Derived2& obj):Derived1(obj)
{
this->c = obj.c;
}
void Derived2:: print()
{
    cout<<a<<endl;
    cout<<b<<endl;
    cout<<c<<endl;
}
void Derived2::setvalue(int value)
{
    c = value;
}
 Derived2& Derived2::operator=(const Derived2& obj)
 {
   if(this != &obj)
   {
    Derived1::operator=(obj)
     c = obj.c;
   }
    return *this;
 }
 Derived3::Derived3(int a, int b ,int c, int d):Derived2(a,b,c)
{
    this->d = d;

}
Derived3::Derived3(const Derived3& obj):Derived2(obj)
{
this->d = obj.d;
}