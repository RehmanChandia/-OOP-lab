
#include "Name.h"

Name::Name()
{
    firstName = new char[100];
    firstName[0] = '\0';

    middleInitial = '\0';

    lastName = new char[100];
    lastName[0] = '\0';
}

Name::Name(const char* f, char m, const char* l)
{
    firstName = new char[100];
    int i = 0;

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
}

Name::Name(const Name& n)
{
    firstName = new char[100];
    int i = 0;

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
}

Name& Name::operator=(const Name& n)
{
    if (this != &n)
    {
        int i = 0;

        while (n.firstName[i] != '\0')
        {
            firstName[i] = n.firstName[i];
            i++;
        }
        firstName[i] = '\0';

        middleInitial = n.middleInitial;

        i = 0;

        while (n.lastName[i] != '\0')
        {
            lastName[i] = n.lastName[i];
            i++;
        }
        lastName[i] = '\0';
    }

    return *this;
}

Name::~Name()
{
    delete[] firstName;
    delete[] lastName;
}

void Name::print() const
{
    cout << firstName << " " << middleInitial << ". " << lastName;
}