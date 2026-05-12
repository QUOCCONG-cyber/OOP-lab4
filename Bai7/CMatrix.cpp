#include "CMatrix.h"
#include <iomanip>
using namespace std;

// Constructors
CMatrix::CMatrix() : rows(0), cols(0) {}
CMatrix::CMatrix(int r, int c, double v)
    : rows(r), cols(c), data(r, vector<double>(c, v)) {}

// Getters
int CMatrix::soHang() const { return rows; }
int CMatrix::soCot()  const { return cols; }

// Truy cập hàng
vector<double>&       CMatrix::operator[](int i)       { return data[i]; }
const vector<double>& CMatrix::operator[](int i) const { return data[i]; }

// Kiểm tra kích thước bằng nhau (trả về true nếu hợp lệ)
static bool kiemTraCungKichThuoc(const CMatrix& a, const CMatrix& b) {
    if (a.soHang() != b.soHang() || a.soCot() != b.soCot()) {
        cout << "Loi: Hai ma tran phai co cung kich thuoc!\n";
        return false;
    }
    return true;
}

// Cộng
CMatrix CMatrix::operator+(const CMatrix& o) const {
    if (!kiemTraCungKichThuoc(*this, o)) return CMatrix();
    CMatrix res(rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res[i][j] = data[i][j] + o.data[i][j];
    return res;
}

// Trừ
CMatrix CMatrix::operator-(const CMatrix& o) const {
    if (!kiemTraCungKichThuoc(*this, o)) return CMatrix();
    CMatrix res(rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res[i][j] = data[i][j] - o.data[i][j];
    return res;
}

// Nhân hai ma trận: A(m x n) * B(n x p) = C(m x p)
CMatrix CMatrix::operator*(const CMatrix& o) const {
    if (cols != o.rows) {
        cout << "Loi: So cot A phai bang so hang B de nhan ma tran!\n";
        return CMatrix();
    }
    CMatrix res(rows, o.cols, 0);
    for (int i = 0; i < rows; i++)
        for (int k = 0; k < cols; k++)
            for (int j = 0; j < o.cols; j++)
                res[i][j] += data[i][k] * o.data[k][j];
    return res;
}

// Tích ma trận × vector: A(m x n) * v(n) = w(m)
CVector CMatrix::operator*(const CVector& vec) const {
    if (cols != vec.soCChieu()) {
        cout << "Loi: So cot ma tran phai bang so chieu vector!\n";
        return CVector();
    }
    CVector res(rows, 0);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res[i] += data[i][j] * vec[j];
    return res;
}

// Xuất: dạng bảng căn chỉnh
ostream& operator<<(ostream& os, const CMatrix& m) {
    for (int i = 0; i < m.rows; i++) {
        os << "[ ";
        for (int j = 0; j < m.cols; j++)
            os << setw(8) << setprecision(3) << fixed << m.data[i][j] << " ";
        os << "]\n";
    }
    return os;
}

// Nhập với tên ma trận tùy chỉnh (vd: 'A', 'B', 'C')
void CMatrix::nhap(char ten) {
    while (true) {
        cout << "  So hang (> 0): "; cin >> rows;
        cout << "  So cot (> 0) : "; cin >> cols;
        if (cin.fail() || rows <= 0 || cols <= 0) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "  -> Kieu du lieu hoac gia tri khong hop le! Nhap lai.\n";
            continue;
        }
        break;
    }
    data.assign(rows, vector<double>(cols, 0));
    cout << "  Nhap cac phan tu (theo tung hang):\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            while (true) {
                cout << "  " << ten << "[" << i << "][" << j << "] = ";
                cin >> data[i][j];
                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(10000, '\n');
                    cout << "  -> Kieu du lieu khong hop le! Nhap lai.\n";
                    continue;
                }
                break;
            }
        }
    }
}

// operator>> mặc định (dùng tên 'M' khi không cần phân biệt)
istream& operator>>(istream& is, CMatrix& m) {
    m.nhap('M');
    return is;
}
