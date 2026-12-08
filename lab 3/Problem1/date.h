class date{
private:
 int day{1};
 int month{1};
 int year{1};
public:
 date(int,int,int);
 date(const date &lhs);
 void inrementDay();
 void print();   
 void printLong();
};
