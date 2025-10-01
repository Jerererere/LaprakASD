#include <iostream>
using namespace std;

int TotalGanjil (int *x){
    int hasil = 0;
    for (int i=0;i<(*x);i++){
        if (i%2 == 1){
            hasil += i;
        } else {
        }
    }
    return hasil;
}

int main()
{
    int n;
    cout <<"Masukkan Sebuah Bilagan= ";
    cin >> n;
    
    cout <<"Total Bilangan Ganjil= "<<TotalGanjil(&n);

    return 0;
}
