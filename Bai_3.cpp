#include <iostream>
#include <cmath>
#include <numeric> 

using namespace std;

//Cấu trúc PhanSo giúp lưu trữ và xử lý phân số
struct PhanSo {
    int tu, mau;
    bool hople =  true;

    // Hàm tính ước chung lớn nhất của hai số nguyên(UCLN)
    // Input: 2 số nguyên a,b| Output: UCLN của a và b
    int gcd(int a, int b) {
        return b == 0 ? a : gcd(b, a % b);
    }

    // Hàm tối giản phân số và chuẩn hóa dấu của mẫu số
    void rutGon() {
        if (mau == 0) return;
        int ucln = gcd(abs(tu), abs(mau));
        tu /= ucln;
        mau /= ucln;
        if (mau < 0) { tu = -tu; mau = -mau; } // Đưa dấu (-) lên tử
    }

    // Constructor giúp khởi tạo phân số (mặc định 0/1) và tự động rút gọn
    PhanSo(int t = 0, int m = 1) : tu(t), mau(m) {
        if (m == 0) mau = 1; 
        rutGon();
    }

    // Hàm nhập từ bàn phím và tự động rút gọn
    void nhap() {
        cout << "Nhap tu va mau: ";
        cin >> tu >> mau;
        if (mau == 0) mau = 1;
        rutGon();
    }

    // Hàm xuất phân số ra màn hình
    void xuat() const {
        if (!hople) { cout << "Ket qua khong hop le!"; return;}
        if (mau == 1) cout << tu << endl;
        else cout << tu << "/" << mau << endl;
    }

    // Các phép toán số học (+, -, *, /)
    // Input: Phân số hiện tại và phân số 'other'
    // Output: Phân số mới đã được rút gọn
    PhanSo operator+(const PhanSo& other) const {
        return PhanSo(tu * other.mau + other.tu * mau, mau * other.mau);
    }

    PhanSo operator-(const PhanSo& other) const {
        return PhanSo(tu * other.mau - other.tu * mau, mau * other.mau);
    }

    PhanSo operator*(const PhanSo& other) const {
        return PhanSo(tu * other.tu, mau * other.mau);
    }

    PhanSo operator/(PhanSo other) {
        if(other.tu == 0) {
            PhanSo error;
            error.hople = false;
            return error;
        }
        return PhanSo(tu * other.mau , mau * other.tu);
    }
};

int main() {
    PhanSo ps1, ps2;
    cout << "Phan so 1:\n"; ps1.nhap();
    cout << "Phan so 2:\n"; ps2.nhap();

    // Tính toán và xuất kết quả đầu ra
    cout << "Tong: "; (ps1 + ps2).xuat();
    cout << "Hieu: "; (ps1 - ps2).xuat();
    cout << "Tich: "; (ps1 * ps2).xuat();
    cout << "Thuong: "; (ps1 / ps2).xuat();

    return 0;
}