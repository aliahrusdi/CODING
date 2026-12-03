#include <iostream>
#include <iomanip>
using namespace std;

// required function prototype
void printTitle();
double determineRate(int pages);
double calculateTotal(int pages, double rate);
void displayBill(int pages, double rate, double total);

int main ()
{
    // declare variable
    int pages;
    double rate;
    double total;

    // print title
    printTitle();

    cout << "Enter number of pages : ";
    cin >> pages;

    // calculate 
    rate = determineRate (pages);
    total = calculateTotal (pages, rate);

    // display receipt
    displayBill(pages, rate, total);
}

// function call
// printTitle(): display "PRINTING CHARGE CALCULATOR"
void printTitle()
{
    cout << "PRINTING CHARGE CALCULATOR" << endl;   
}

// determineRate(): return 0.20 when pages <= 100; otherwise return 0.15
double determineRate(int pages)
{
    if (pages <= 100)
    {
        return 0.20;
    }

    else
    {
        return 0.15;
    }
}

// calculateTotal(): return pages * rate + 2.00. Store the service charge in a local constant inside this function
double calculateTotal(int pages, double rate)
{
    const double service_charge = 2.00;
    
    return pages * rate + service_charge;
}

// displayBill(): display the number of pages, rate per page and total charge. Display money to two decimal places.
void displayBill(int pages, double rate, double total)
{
    cout << fixed << setprecision(2);

    // receipt
    cout << "\n === PRINTING BILL ===" << endl;
    cout << "Number of Pages : " << pages << endl;
    cout << "Rate Per Pages  : RM " << rate << endl;
    cout << "Service Charge  : RM 2.00" << endl;
    cout << "Total Charge    : RM " << total << endl;
}