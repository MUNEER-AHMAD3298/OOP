#ifndef _NAME_
#define _NAME_
class Name{
    char * first{};
    char middle{};
    char * last{};
     int len(const char *);
    void dyncopy(char * & des, const char * src);
    public:
    Name(const char *,char ,const char *);
    Name(const Name & rhs);
    virtual void print();
    Name& operator=(const Name & rhs);
    ~Name();
};
#endif