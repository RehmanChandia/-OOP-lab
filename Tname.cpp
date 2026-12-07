#include "f.h"

FullName::FullName(const char* t, const char* f, char m, const char* l, const char* h)
{
    int i = 0;

    title = new char[100];
    while (t[i] != '\0')
    {
        title[i] = t[i];
        i++;
    }
    title[i] = '\0';

    firstName = new char[100];
    i = 0;
    while (f[i] != '\0')
    {
        firstName[i] = f[i];
        i++;
    }
    firstName[i] = '\0';

    middleInitial = m;

    lastName = new char[100];
    i = 0;
    while (l[i] != '\0')
    {
        lastName[i] = l[i];
        i++;
    }
    lastName[i] = '\0';

    honour = new char[100];
    i = 0;
    while (h[i] != '\0')
    {
        honour[i] = h[i];
        i++;
    }
    honour[i] = '\0';
}

FullName::FullName(const FullName& n)
{
    int i = 0;

    title = new char[100];
    while (n.title[i] != '\0')
    {
        title[i] = n.title[i];
        i++;
    }
    title[i] = '\0';

    firstName = new char[100];
    i = 0;
    while (n.firstName[i] != '\0')
    {
        firstName[i] = n.firstName[i];
        i++;
    }
    firstName[i] = '\0';

    middleInitial = n.middleInitial;

    lastName = new char[100];
    i = 0;
    while (n.lastName[i] != '\0')
    {
        lastName[i] = n.lastName[i];
        i++;
    }
    lastName[i] = '\0';

    honour = new char[100];
    i = 0;
    while (n.honour[i] != '\0')
    {
        honour[i] = n.honour[i];
        i++;
    }
    honour[i] = '\0';
}

FullName::~FullName()
{
    delete[] title;
    delete[] firstName;
    delete[] lastName;
    delete[] honour;
}

void FullName::print() const
{
    cout << title << " " << firstName << " " << middleInitial << ". " << lastName << " " << honour << endl;
}

void FullName::setHonour(const char* h)
{
    delete[] honour; // Free old memory before allocating new memory
    honour = new char[100];
    int i = 0;

    while (h[i] != '\0')
    {
        honour[i] = h[i];
        i++;
    }
    honour[i] = '\0';
}
