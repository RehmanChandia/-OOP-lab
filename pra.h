#ifndef NAME_H
#define NAME_H
class Name {
    private:
        char* FirstName;
        char MiddleName;
        char* LastName;
    public:
    Name(const char* f,  char m, const char* l);
    ~Name();
    Name(const Name& n);
    Name& operator=(const Name& n);
    void print();
};
#endif // NAME_H
   