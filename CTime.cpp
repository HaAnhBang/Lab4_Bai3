#include "CTime.h"
#include <iostream>
#include <iomanip>
using namespace std;

// Hàm thiết lập thời gian
// Gán giờ, phút, giây ban đầu rồi chuẩn hóa lại thời gian
CTime::CTime(int gio, int phut, int giay)
{
    this->gio = gio;
    this->phut = phut;
    this->giay = giay;
    ChuanHoa();
}

// Hàm chuẩn hóa thời gian
// Đổi thời gian về dạng hợp lệ: 0 <= giờ < 24, 0 <= phút, giây < 60
void CTime::ChuanHoa()
{
    int tongGiay = gio * 3600 + phut * 60 + giay;

    tongGiay = tongGiay % 86400;

    if (tongGiay < 0)
        tongGiay += 86400;

    gio = tongGiay / 3600;
    tongGiay %= 3600;

    phut = tongGiay / 60;
    giay = tongGiay % 60;
}

// Hàm cộng thêm một số giây
// Tạo thời gian mới bằng thời gian hiện tại cộng thêm s giây
CTime CTime::operator+(int s)
{
    CTime kq(gio, phut, giay + s);
    kq.ChuanHoa();

    return kq;
}

// Hàm trừ đi một số giây
// Tạo thời gian mới bằng thời gian hiện tại trừ đi s giây
CTime CTime::operator-(int s)
{
    CTime kq(gio, phut, giay - s);
    kq.ChuanHoa();

    return kq;
}

// Hàm tăng trước ++a
// Tăng thời gian hiện tại thêm 1 giây
CTime& CTime::operator++()
{
    giay++;
    ChuanHoa();

    return *this;
}

// Hàm tăng sau a++
// Lưu giá trị cũ, sau đó tăng thời gian thêm 1 giây
CTime CTime::operator++(int)
{
    CTime temp = *this;
    giay++;
    ChuanHoa();

    return temp;
}

// Hàm giảm trước --a
// Giảm thời gian hiện tại đi 1 giây
CTime& CTime::operator--()
{
    giay--;
    ChuanHoa();

    return *this;
}

// Hàm giảm sau a--
// Lưu giá trị cũ, sau đó giảm thời gian đi 1 giây
CTime CTime::operator--(int)
{
    CTime temp = *this;
    giay--;
    ChuanHoa();

    return temp;
}

// Hàm nhập thời gian
// Nhập lần lượt giờ, phút, giây rồi chuẩn hóa lại
istream& operator>>(istream& in, CTime& t)
{
    cout << "Nhap gio: ";
    in >> t.gio;

    cout << "Nhap phut: ";
    in >> t.phut;

    cout << "Nhap giay: ";
    in >> t.giay;

    t.ChuanHoa();

    return in;
}

// Hàm xuất thời gian
// Xuất theo dạng hh:mm:ss
ostream& operator<<(ostream& out, const CTime& t)
{
    out << setfill('0') << setw(2) << t.gio << ":"
        << setfill('0') << setw(2) << t.phut << ":"
        << setfill('0') << setw(2) << t.giay;

    return out;
}
