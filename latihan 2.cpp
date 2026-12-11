#include <iostream>
#include <iomanip>
using namespace std;

double potong(double totalBelanja);

int main()
{
    double pembelian, diskon, bayar;

    cout << "Program Hitung Potongan." << endl;
    cout << "Besar pembelian barang Rp. ";
    cin >> pembelian;

    diskon = potong(pembelian);
    bayar = pembelian - diskon;

    cout << fixed << setprecision(0);
    cout << "Besar diskon yang diberikan Rp. " << diskon << endl;
    cout << "Besar harga yang harus dibayarkan Rp. " << bayar << endl;

    return 0;
}

double potong(double totalBelanja)
{
    if (totalBelanja < 1000000)
    {
        return 0;
    }
    else if (totalBelanja <= 5000000)
    {
        return 0.20 * totalBelanja;
    }
    else
    {
        return 0.35 * totalBelanja;
    }
}
