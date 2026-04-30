#ifndef CTIME_H
#define CTIME_H

#include <iostream>
using namespace std;
class CTime
{
    private:
        int gio , phut , giay;
    public:
        CTime(int gio = 0 , int phut  = 0 ,int giay = 0);

        void ChuanHoa();

        CTime operator+(int s);
        CTime operator-(int s);

        CTime& operator++();    // ++a
        CTime operator++(int);  // a++

        CTime& operator--();    // --a
        CTime operator--(int);  // a--

        friend istream& operator>>(istream& in, CTime& t);
        friend ostream& operator<<(ostream& out, const CTime& t);
};

#endif // CTIME_H
