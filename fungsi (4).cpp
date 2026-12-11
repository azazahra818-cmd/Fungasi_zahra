/* ------------------------------ */
/* Variabel Lokal */
/* ------------------------------ */
#include <iostream>
using namespace std;

void lokal();

int main()
{
    int a = 15;
    cout << "Pemanggilan Variabel Lokal" << endl;
    cout << "\nNilai didalam fungsi main() = : " << a;
    lokal();
    cout << "\nNilai didalam fungsi main() = : " << a;
}

void lokal()
{
    int a = 10;
    cout << "\nNilai a didalam fungsi lokal() = " << a;
}
