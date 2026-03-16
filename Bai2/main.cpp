#include <iostream>
using namespace std;

int main() {
    int t1, m1, t2, m2;

    cout << "Nhap tu so phan so 1: ";
    cin >> t1;
    cout << "Nhap mau so phan so 1: ";
    cin >> m1;

    cout << "Nhap tu so phan so 2: ";
    cin >> t2;
    cout << "Nhap mau so phan so 2: ";
    cin >> m2;

    if (m1 == 0 || m2 == 0) {
        cout << "Mau so khong duoc bang 0";
        return 0;
    }

    if (t1 * m2 > t2 * m1)
        cout << "Phan so lon nhat: " << t1 << "/" << m1;
    else
        cout << "Phan so lon nhat: " << t2 << "/" << m2;

    return 0;
}
