#include <iostream>
using namespace std;

// prototype  squareNumber()
double squareNumber (double value);

int main()
{
    double number;
    double result;

    cout << "Enter a number : ";
    cin >> number;

    // call squareNumber() and store value
    result = squareNumber (number);

    cout << "Square = " << result << endl;
    return 0;
}

// function definition for squareNumber()
double squareNumber (double value)
{
    double result = value * value;
    return result;
}