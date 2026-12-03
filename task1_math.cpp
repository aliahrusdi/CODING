// Name: NUR ALIAH BINTI RUSDI
// Student ID: 2026104311
// Group: CS2552A

#include <iostream> 
#include <cmath> 
#include <algorithm> 
#include <iomanip>

using namespace std;

int main ()
{
    double sideA;
    double sideB;
    double actualLength;

    // 1. accept three double values
    cout << "enter side A : ";
    cin >> sideA;

    cout << "enter side B : ";
    cin >> sideB;

    cout << "enter actual length : ";
    cin >> actualLength;

    // 2. calculate the hypotenuse using sqrt and pow
    double hypo;
    hypo = sqrt(pow(sideA, 2) + pow(sideB, 2));

    // 7. use iomanip to keep decimal output consistent (4 decimal places)
    cout << fixed << setprecision(4);

    // 3. display the hypotenuse to four decimal places
    cout << "Calculated Hypotenuse : " << hypo << endl;

    // 4. display the hypotenuse rounded down using floor and rounded up using ceil
    cout << "Rounded down :" << floor (hypo) << endl;  // floor
    cout << "Rounded up :" << ceil (hypo) << endl;     // ceil

    // 5. calculate the absolute error between actualLength and the hypotenuse using abs
    double absError;
    absError = abs (actualLength - hypo);
    cout << "Absolute error : " << absError << endl;

    // 6. display the smaller and larger values between actualLength and the hypotenuse using min and max
    cout << "Smaller value : " << min (actualLength, hypo) << endl;
    cout << "Larger value : " << max (actualLength, hypo) << endl;

    return 0;
}
