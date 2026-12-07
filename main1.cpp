#include <iostream>
#include "rectangular.h"
using namespace std;
int main(){
    Rectangular r;
double l,w;
cout<<"Enter length and width of rectangle: ";
cin>>l>>w;
r.setlength(l);
r.setwidth(w);
cout<<"Here is the data of rectangle: "<<endl;
cout<<"Area of rectangle: "<<r.getarea()<<endl;
cout<<"Length of rectangle: "<<r.getlength()<<endl;
cout<<"Width of rectangle: "<<r.getwidth()<<endl;
return 0;
}