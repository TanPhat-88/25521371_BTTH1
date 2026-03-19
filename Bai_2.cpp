#include <iostream>
#include <cmath>
#include <numeric> 
#include <climits>

using namespace std;

// Đối tượng xử lý phân số: Lưu trữ, tối giản và so sánh
struct PhanSo {
    int tu;
    int mau;

    // Tìm Ước chung lớn nhất (UCLN)
    // Input: 2 số nguyên a, b | Output: UCLN của a và b
    int gcd(int a, int b) {
        return b == 0 ? a : gcd(b, a % b);
    }

    // Tối giản phân số và chuẩn hóa dấu (mẫu luôn dương)
    void rutGon() {
        if (mau == 0) return;
        int ucln = gcd(abs(tu), abs(mau));
        tu /= ucln;
        mau /= ucln;
        if (mau < 0) { tu = -tu; mau = -mau; }
    }

    // Constructor: Khởi tạo và tự động tối giản
    PhanSo(int t = 0, int m = 1) : tu(t), mau(m) {
        if (m == 0) mau = 1; 
        rutGon();
    }

    // Nhập tử và mẫu từ bàn phím
    void nhap() {
        cout << "Nhap lan luot Tu va Mau (Cach nhau boi phim cach): ";
        cin >> tu >> mau;
        if (mau == 0) mau = 1;
        rutGon();
    }

    // Hiển thị phân số theo định dạng rút gọn
    void xuat() const {
        if (mau == 1) cout << tu << endl;
        else cout << tu << "/" << mau << endl;
    }

    // So sánh hai phân số bằng cách quy đồng mẫu chung nhỏ nhất (BCNN)
    // Input: Đối tượng PhanSo khác (other) | Output: In ra phân số lớn hơn
    void sosanh(PhanSo &other)
    {
        // 1. Tính mẫu chung nhỏ nhất (BCNN)
        int mau_chung = abs(mau * other.mau) / gcd(mau, other.mau);
        
        // 2. Tính tử số mới sau khi quy đồng
        int tu_1_sau = tu * (mau_chung / mau);
        int tu_2_sau = other.tu * (mau_chung / other.mau);
        
        // 3. So sánh tử số và in kết quả
        if (tu_1_sau > tu_2_sau)
        {
            cout << "Phan so lon hon la: "; xuat();
        }
        else if (tu_2_sau > tu_1_sau)
        {
            cout << "Phan so lon hon la: "; other.xuat();
        } 
        else
            cout << "Hai phan so bang nhau" << endl;
    }
};

int main() {
    PhanSo p1, p2;
    
    // Nhập và chuẩn hóa hai phân số
    cout << "Nhap phan so 1:\n"; p1.nhap();
    cout << "Nhap phan so 2:\n"; p2.nhap();
    
    // Thực hiện so sánh và hiển thị kết quả
    p1.sosanh(p2);

    return 0;
}