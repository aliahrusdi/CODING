// Name : NUR ALIAH BINTI RUSDI
// Student ID: 2026104311
// Group: CS2552A
// CSC404 Programming II - Text Files Lab
// Part A: sequential input, calculations and a summary output file.
// Complete the TODO sections. This is a starter, not a finished solution.
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main()
{
    // TODO A1: Declare an ifstream named inFile and an ofstream named outFile.
    ifstream inFile;
    ofstream outFile;

    // Open page_counts.txt for input and check is_open().
    inFile.open("page_counts.txt", ios::in);

    if (inFile.is_open())
    {
        cout << "FILE FOUND";
    }

    // On failure, display an error and return 1 BEFORE opening an output file.
    else
    {
        cout << "FILE NOT FOUND";
        return 1;
    }
    
    // Open page_summary.txt for output and check is_open().
    outFile.open("page_summary.txt", ios::out);

    if (outFile.is_open())
    {
        cout << "FILE FOUND";
    }

    // On failure, close the input and stop with an error message.
    else
    {
        outFile.close();
        cout << "FILE NOT FOUND";
    }

    int pages = 0;
    int count = 0;
    int totalPages = 0;
    double averagePages = 0.0;

    // TODO A2: Use successful extraction as the loop condition.
    // Count the values and add each value to totalPages.
    while (inFile >> pages) // 0 bermaksud false / non zero  TRUE
    {
        // Count and accumulate this successfully read value.
        count++;
        totalPages = totalPages + pages;
    }

    // while (!inFile.eof()) // 0 bermaksud false / non zero  TRUE
    // {
    //     inFile >> pages;
    //     // Count and accumulate this successfully read value.
    //     count++;
    //     totalPages = totalPages + pages;
    // }
    
    // TODO A3: Calculate the average only when count > 0.
    if (count > 0)
    {
        averagePages = (double)totalPages / count;
    }
    else
    {
        cout << "No page count";
    }
    
    // set presicion for both file
    cout << fixed << setprecision(2);
    outFile << fixed << setprecision(2);

    // Display the count, total and average on the console.
    cout << "The count in page_counts.txt is " << count << endl;
    cout << "The totalPages in page_counts.txt is " << totalPages << endl;
    
    // Write the same summary to outFile; use two decimal places for the average.
    outFile << "The count in page_counts.txt is " << count << endl;
    outFile << "The totalPages in page_counts.txt is " << totalPages << endl;

    if (count > 0)
    {
        cout << "The average in page_counts.txt is " << averagePages << endl;
        outFile << "The average in page_counts.txt is " << averagePages << endl;
    }

    else
    {
        cout << "No page count" << endl;
        cout << "The average in page_counts.txt is N/A" << endl;
        outFile << "No page count" << endl;
        outFile << "The average in page_counts.txt is N/A" << endl;
    }
    
    

    // Close both streams explicitly after finishing.
    inFile.close();
    outFile.close();

    return 0;
}
