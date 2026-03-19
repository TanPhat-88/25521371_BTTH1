#include <iostream>
#include <iomanip>
using namespace std;

//Cấu trúc học sinh giúp lưu trữ thông tin học sinh cũng như các phương thức tính toán GPA, nhập xuất,..
struct HocSinh {
    string HoVaTen;
    float diemToan;
    float diemVan;
    float GPA;

    // Hàm NhapDiem được thiết kế để nhập điểm số của các môn học
    // Input: chuỗi tên môn hoc || Output: nhập từ bàn phím và trả về điểm số môn học đó
    float NhapDiem(string monHoc) {
        float diem;
        do {
            cout << "Nhap diem " << monHoc << ": ";
            cin >> diem;
            if(diem < 0 || diem > 10) {
                cout << "Diem khong hop le." << "\n";
            }
        }  while (diem < 0 || diem > 10);
        return diem;
    }

    // Hàm CalcGPA giúp tính toán điểm trung bình các môn học
    // Vì nhận dữ liệu là các thuộc tính có sẵn nên hàm không cần Input || Output: GPA các môn học
    float CalcGPA() {
    return (diemToan + diemVan)/2.0;
    }

    //Hàm nhập học sinh giúp nhập dữ liệu từ bàn phím và truyền dữ liệu cho các thuộc tính của cấu trúc
    void NhapHocSinh() {
        cout << "Nhap ho va ten: ";
        getline(cin,HoVaTen);
        diemToan = NhapDiem("Toan");
        diemVan = NhapDiem("Van");
        GPA = CalcGPA();
    }
};

int main()
{
    HocSinh hs;
    hs.NhapHocSinh();
    
    cout << "Điểm trung bình của học sinh " << hs.HoVaTen << ": " << fixed << setprecision(2) << hs.GPA << "\n";
}