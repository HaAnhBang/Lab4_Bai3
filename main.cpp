#include <iostream>
#include "CTime.h"
using namespace std;

int main()
{
    CTime t;

    // Nhập thời gian
    cout << "Nhap thoi gian:" << endl;
    cin >> t;

    cout << endl;

    // Xuất thời gian vừa nhập
    cout << "Thoi gian vua nhap: " << t << endl;

    // Nhập số giây cần cộng thêm
    int s;
    cout << "Nhap so giay can cong/tru them: ";
    cin >> s;

    // Cộng thêm s giây
    cout << "Sau khi cong " << s << " giay: " << t + s << endl;

    // Trừ đi s giây
    cout << "Sau khi tru " << s << " giay: " << t - s << endl;

    // Tăng thêm 1 giây
    ++t;
    cout << "Sau khi tang 1 giay: " << t << endl;

    // Giảm đi 1 giây
    --t;
    cout << "Sau khi giam 1 giay: " << t << endl;

    return 0;
}
