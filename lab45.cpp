
#include <iostream>
using namespace std;

bool laNamNhuan(long long y)
{
    return y % 400 == 0 || (y % 4 == 0 && y % 100 != 0);
}

long long soNgayTrongNam(long long y)
{
    if (laNamNhuan(y)) return 366;
    return 365;
}

long long soNgayTrongThang(long long y, long long m)
{
    if (m == 2)
    {
        if (laNamNhuan(y)) return 29;
        return 28;
    }
    if (m == 4 || m == 6 || m == 9 || m == 11) return 30;
    return 31;
}

// Số ngày của các tháng 1, 2, ..., m - 1 trong năm y.
long long soNgayTruocThang(long long y, long long m)
{
    long long s = 0;
    for (long long k = 1; k < m; k++) s += soNgayTrongThang(y, k);
    return s;
}

// k = 0 là Thứ Hai, 1 là Thứ Ba, ..., 6 là Chủ Nhật.
const char* tenThu(long long k)
{
    if (k == 0) return "Thu Hai";
    if (k == 1) return "Thu Ba";
    if (k == 2) return "Thu Tu";
    if (k == 3) return "Thu Nam";
    if (k == 4) return "Thu Sau";
    if (k == 5) return "Thu Bay";
    return "Chu Nhat";
}

int main()
{
    long long d, m, y, N;
    cin >> d >> m >> y >> N;
    long long ngay, thang, nam;  // ngày đích
    long long thu;               // thứ của ngày đích: 0 là Thứ Hai, ..., 6 là Chủ Nhật

    // Buoc 1: Chuyen ngay ban dau thanh so thu tu ngay
    long long n = y - 1;

    long long S = 365 * n + n / 4 - n / 100 + n / 400
                  + soNgayTruocThang(y, m) + d - 1;

    // Buoc 2: Cong N
    S += N;

    // Buoc 3: Tim thu
    thu = S % 7;

    // Buoc 4: Tim nam
    nam = 1 + (S / 146097) * 400;
    S %= 146097;

    while(S >= soNgayTrongNam(nam)){
        S -= soNgayTrongNam(nam);
        nam++;
    }

    // Buoc 5: Tim thang
    thang = 1;

    while(S >= soNgayTrongThang(nam, thang)){
        S -= soNgayTrongThang(nam, thang);
        thang++;
    }

    // Buoc 6: Tim ngay
    ngay = S + 1;


    cout << "Ngay: " << ngay << " thang " << thang << " nam " << nam << "\n";
    cout << "Thu: " << tenThu(thu) << "\n";
    return 0;
}
