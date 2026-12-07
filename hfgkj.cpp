
    Name& operator=(const Name&);

    friend ostream& operator<<(ostream&, const Name&);
    friend istream& operator>>(istream&, Name&);
    friend bool operator==(const Name&, const Name&);
};

#endif

