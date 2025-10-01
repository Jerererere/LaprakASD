#include <iostream>
using namespace std;

int Kuadrat(int y, int *x) {
    *x=0;
    for (int i=1;i<=y;i++) {
        *x +=(i*i);
    }
    return *x;
}
int PerkalianGanjil(int y, int *z) {
    *z=0;
    for (int i = 1; i <= y; i++) {
        *z += (2 * i - 1);
    }
    return *z;
}
int main() {
    int x,y,z;
    cout << "Masukkan Sebuah Bilangan: ";
    cin >> y;
    cout << "*x= " << Kuadrat(y, &x) << endl;
    cout << "*z= " << PerkalianGanjil(y, &z) << endl;
    return 0;
}
