#include <iostream>
using namespace std;
int main()
{
    int *p;

    p =new int [5];
    *p = 10;
    *(p+1) = 20;
    *(p+2) = 30;
    *(p+3) = 40;
    *(p+4) = 50;

    for (int i =0; i<5; i++)
    {
        cout << *(p+i) << "  ";  //total number berapa 
    }

    //simpan base address
    cout << "\n\n";
    cout << "base address of array = " << p << endl;
    p++;
    cout << "address jiran 1 of array = " << p << endl;
    cout << "print sekarang 1 = " << *p << endl;
    p++; p++, p++;
    cout << "print sekarang 2 = " << *p << endl;
    cout << *p << " ada dekat address = " << p << endl;
}