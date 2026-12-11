#include <iostream>
using namespace std;

const float PHI = 3.14;

float luas(float r);
float keliling(float r);

int main()
{
    float r;
    cout << "Masukkan jari-jari lingkaran: ";
    cin >> r;

    cout << "Luas lingkaran     = " << luas(r) << endl;
    cout << "Keliling lingkaran = " << keliling(r) << endl;

    return 0;
}

float luas(float r)
{
    return PHI * r * r;
}

float keliling(float r)
{
    return 2 * PHI * r;
}
