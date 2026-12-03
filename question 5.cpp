// Name : NUR ALIAH BINTI RUSDI
// Student ID: 2026104311
// Group: CS2552A
// Lab Exercise

// 1d - Question 1
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double sales[3][4];
    double branchTotal[3] = {0, 0, 0};
    double dayTotal[4] = {0, 0, 0, 0};
    double overallTotal = 0;

    // a. Accept all sales values
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << "Branch " << (i + 1) << ", Day " << (j + 1) << " (RM): ";
            cin >> sales[i][j];
        }
    }

    // display in a table
    cout << "\n"
         << left << setw(10) << "Branch";
    for (int j = 0; j < 4; j++)
    {
        cout << setw(10) << "Day " + to_string(j + 1);
    }
    cout << endl;

    for (int i = 0; i < 3; i++)
    {
        cout << left << setw(10) << (i + 1);
        for (int j = 0; j < 4; j++)
        {
            cout << setw(10) << sales[i][j];
        }
        cout << endl;
    }

    cout << endl;
    cout << fixed << setprecision(2);
    // b.	Calculate the total sales for each branch.
    // c.	Calculate the total sales for each day.
    // d.	Calculate the overall sales total.
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            branchTotal[i] += sales[i][j]; // b. per branch
            dayTotal[j] += sales[i][j];    // c. per day
            overallTotal += sales[i][j];   // d. overall
        }
    }

    // b.	Calculate the total sales for each branch.
    //cout << "\nTotal sales for each branch :" << endl;
    for (int i = 0; i < 3; i++)
    {
        cout << "Branch " << (i + 1) << " total = RM " << branchTotal[i] << endl;
    }

    // c.	Calculate the total sales for each day.
    //cout << "\nTotal sales for each day:" << endl;
    for (int j = 0; j < 4; j++)
    {
        cout << "Day " << (j + 1) << " total = RM " << dayTotal[j] << endl;
    }

    // d.	Calculate the overall sales total.
    cout << "Overall sales total = RM " << overallTotal << endl;

    // e.	Display the branch with the highest total sales. If there is a tie, display all tied branches
    double highest = branchTotal[0];
    for (int i = 1; i < 3; i++)
    {
        if (branchTotal[i] > highest)
            highest = branchTotal[i];
    }

    cout << "Branch with the highest sales = ";
    for (int i = 0; i < 3; i++)
    {
        if (branchTotal[i] == highest)
            cout << "Branch " << (i + 1) << " ";
    }
    cout << endl;

    return 0;
}