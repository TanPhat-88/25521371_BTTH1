#include <iostream>
#include <cmath>
#include <numeric> 

using namespace std;

//Cấu trúc PhanSo giúp lưu trữ và xử lý phân số
struct PhanSo {
    int tu, mau;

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
        if (mau == 1) cout << tu << endl;
        else cout << tu << "/" << mau << endl;
    }
};

int main() {
    PhanSo ps;
    ps.nhap();
    ps.xuat();
    return 0;
}