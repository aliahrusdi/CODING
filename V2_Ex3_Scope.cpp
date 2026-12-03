#include <iostream>
using namespace std;

int base = 10;

int main() 
{
    int extra = 3;

    {
        int total = base + extra; // Block variable
        cout << total << endl;
    }

    cout << base << " " << extra << endl;

    return 0;
}