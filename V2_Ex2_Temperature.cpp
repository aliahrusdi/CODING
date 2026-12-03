#include <iostream>
#include <iomanip>
using namespace std;

//given function
void printTitle ();
double convertToFahrenheit (double celsius);
void displayTemperature (double celsius, double fahrenheit);

int main ()
{
    // declare variable
    double celsius;
    double fahrenheit;

    // print title
    printTitle();

    // call function
    // input temperature
    cout << "Enter temperature in celsius : ";
    cin >> celsius;

    // convert celsius -> fahrenheit
    fahrenheit = convertToFahrenheit(celsius);
    displayTemperature(celsius, fahrenheit);

    return 0;
}

// printTitle(): display "TEMPERATURE CONVERTER".
void printTitle ()
{
    cout << "TEMPERATURE CONVERTER" << "\n";
}

// convertToFahrenheit(): calculate and return (9.0 / 5.0) * celsius + 32. Do not read input or display output in this function.
double convertToFahrenheit (double celsius)
{
    double fahrenheit = (9.0 / 5.0) * celsius + 32;
    return fahrenheit;
}

// displayTemperature(): display both temperatures to two decimal places.
void displayTemperature (double celsius, double fahrenheit)
{
    cout << fixed << setprecision(2);
    cout << "Celsius : " << celsius << "\n";
    cout << "Fahrenheit : " << fahrenheit << "\n";
}