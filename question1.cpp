// Name: NUR ALIAH BINTI RUSDI
// Student ID: 2026104311
// Group: CS2552A
// Lab Exercise

// 1d - Question 1
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // declare variable
    int numberInput[10];
    int total = 0;
    int countOdd = 0;
    int countEven = 0;
    
    for (int i = 0; i < 10; i++)
    {
        cout << "Enter integer number " << (i + 1) << ": ";
        cin >> numberInput[i];
    }
    
    int maxNumberInput = numberInput[0];
    int minNumberInput = numberInput[0];

    cout << endl;
    // a) display all numbers in their original input order.
    for (int i = 0; i < 10; i++)
    {
        cout << numberInput[i] << " ";
    }

    // b) calculate the sum and average of all numbers.
    // c) count the even numbers and odd numbers.
    // d) find the largest and smallest values
    for (int i = 0; i < 10; i++)
    {
        // total
        total = total + numberInput[i];

        // odd number
        if (numberInput[i] % 2 != 0)
        {
            countOdd++;
        }

        // even number
        if (numberInput[i] % 2 == 0)
        {
            countEven++;
        }

        // largest number
        if (maxNumberInput < numberInput[i])
        {
            maxNumberInput = numberInput[i];
        }
        
        // smallest number
        if (minNumberInput > numberInput[i])
        {
            minNumberInput = numberInput[i];
        }
    }


    //output
    cout << "\nSum = "         << total         << endl;
    cout << fixed              << setprecision(2);
    cout << "Average = "       << (float)total/10 << endl;
    cout << "Even count = "    << countEven       << endl;
    cout << "Odd count = "     << countOdd        << endl;  
    cout << "Largest = "       << maxNumberInput  << endl;
    cout << "Smallest = "      << minNumberInput  << endl;
    cout << "Reverse order : " ;
    
    // e) display all numbers in reverse order.
    for (int i = 9; i >= 0; --i)
    {
        cout << numberInput[i] << " ";
    }
    
}