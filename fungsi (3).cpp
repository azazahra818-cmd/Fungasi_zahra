/* ------------------------------ */
/* Pengiriman data Variabel */
/* ------------------------------ */
#include <iostream>
using namespace std;

float luas(float sisi);

int main()
{
    float luas_bs, sisi_bs;
    cout << "\nMenghitung Luas Bujur Sangkar" << endl;
    cout << "\nMasukan Nilai Sisi Bujur Sangkar : ";
    cin >> sisi_bs;
    luas_bs = luas(sisi_bs);
    cout << "\nLuas Bujur Sangkar = " << luas_bs << " Cm";
}

float luas(float sisi)
{
    return (sisi * sisi);
}
