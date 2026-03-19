#include <iostream>
using namespace std;

// Khai báo cấu trúc Ngay
struct Ngay {
    int d, m, y;
};

// Hàm kiểm tra năm nhuận
// Input: Năm y || Output: Giá trị true/false tương ứng với năm nhuận hoặc không
bool laNamNhuan(int y) {
    return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}

// Hàm trả về số ngày tối đa trong tháng
// Input: tháng m và năm y || Output: Số ngày trong tháng đó
int timSoNgayTrongThang(int m, int y) {
    switch (m) {
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return laNamNhuan(y) ? 29 : 28;
        default:
            return 31;
    }
}

// Hàm tìm ngày kế tiếp
// Input: Ngày hienTai || Output: ngày tiếp theo
Ngay timNgayKeTiep(Ngay hienTai) {
    Ngay tiepTheo = hienTai;
    int soNgayTrongThang = timSoNgayTrongThang(hienTai.m, hienTai.y);

    if (hienTai.d < soNgayTrongThang) {
        tiepTheo.d++;
    } else {
        tiepTheo.d = 1;
        if (hienTai.m < 12) {
            tiepTheo.m++;
        } else {
            tiepTheo.m = 1;
            tiepTheo.y++;
        }
    }
    return tiepTheo;
}

int main() {
    Ngay homNay;

    // Nhập dữ liệu
    cout << "Nhap ngay: "; cin >> homNay.d;
    cout << "Nhap thang: "; cin >> homNay.m;
    cout << "Nhap nam: "; cin >> homNay.y;

    // Tìm ngày kế tiếp
    Ngay mai = timNgayKeTiep(homNay);

    // Xuất kết quả
    cout << "Ngay ke tiep la: " << mai.d << "/" << mai.m << "/" << mai.y << endl;

    return 0;
}