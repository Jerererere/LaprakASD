#include <iostream>
using namespace std;

void BalikArray(int *arr, int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = *(arr + i);
        *(arr + i) = *(arr + (n - i - 1));
        *(arr + (n - i - 1)) = temp;
    }
}

int main() {
    int n;
    cout << "Masukkan Panjang Array: ";
    cin >> n;

    int Arr[n];

    for (int i = 0; i < n; i++) {
        cout << "Masukkan Array ke-" << i + 1 << " = ";
        cin >> *(Arr + i);
    }

    cout << "Array Sebelum dibalik = ";
    for (int i = 0; i < n; i++) {
        cout << *(Arr + i) << " ";
    }
    cout << endl;

    BalikArray(Arr, n);

    cout << "Array Sesudah dibalik = ";
    for (int i = 0; i < n; i++) {
        cout << *(Arr + i) << " ";
    }
    cout << endl;

    return 0;
}
