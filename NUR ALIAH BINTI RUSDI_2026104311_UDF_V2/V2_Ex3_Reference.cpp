#include <iostream>
using namespace std;

// reference from value
void swapValues(int &a, int &b);

int main() 
{
    // declare variable
    int first = 4;
    int second = 9;

    swapValues (first, second);
    cout << "Main : " << first << " " << second << endl;

    return 0;
}

void swapValues (int &a, int &b) 
{
    int temp = a;
    a = b;
    b = temp;
    cout << "Inside : " << a << " " << b << endl;
}