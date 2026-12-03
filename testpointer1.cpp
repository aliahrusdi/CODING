#include <iostream>
using namespace std;
int main()
{
    // declare variable
    int x = 5;
    int y = 6;

    // declare pointer
    int *px = &x;
    int *py = &y;

    px = py;
    *px = *py;

    // output
    cout << x << " " << y << endl;
    cout << px << " " << py << endl;
    cout << *px << " " << *py << endl;
    
    return 0;
}