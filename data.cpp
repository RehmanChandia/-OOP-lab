#include "rectangular.h"
void Rectangular::setwidth(double w){
    width=w;
}
void Rectangular::setlength(double l){
    length=l;
}
double Rectangular::getlength()const{
    return length;
}
double Rectangular::getwidth()const{
    return width;
}
double Rectangular::getarea()const{
    return length*width;
}