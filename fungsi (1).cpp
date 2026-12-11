/* ------------------------------ */
/* Penggunaan Fungsi return() */
/* ------------------------------ */
#include <iostream>
using namespace std;

int tambah(int *c); // prototype fungsi tambah

int tambah(int *c) // fungsi tambah
{
    return (*c += 2);
}

int main()
{
    int a, b = 5;
    a = tambah(&b);
    cout << "Nilai Setelah Pemanggilan Fungsi adalah " << a;
}
