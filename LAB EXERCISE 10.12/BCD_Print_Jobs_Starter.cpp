// CSC404 Programming II - Text Files Lab
// Parts B-D: read records, store in an array, write a report and append.
// Complete the TODO sections. All required processing may stay in main().
#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

const int MAX_JOBS = 20;

struct PrintJob
{
    string jobId;
    int pages;
    double rate;
    string customerName;
    double fee;
};

int main()
{
    PrintJob jobs[MAX_JOBS];
    PrintJob current;
    int count = 0;
    ifstream inFile;
    ofstream reportFile;
    ofstream appendFile;

    // TODO B1: Open print_jobs.txt for input. Check is_open().
    inFile.open("page_counts.txt");

    if (!inFile.is_open())
    {
        // Return 1 with a useful message on failure. Do not open reportFile yet.
        return 1;
    }

    // TODO B2: Read one complete record at a time.
    // The reading pattern is supplied in the handout.
    // Calculate current.fee and display the current record.
    while ((inFile >> current.jobId >> current.pages >> current.rate) && getline(inFile, current.customerName))
    {
        current.customerName.erase(0, 1);
        // Calculate current.fee and display this record.
        current.fee = current.pages * current.rate;

        // Display record
        cout << "Job ID: " << current.jobId << endl;
        cout << "Customer Name: " << current.customerName << endl;
        cout << "Pages: " << current.pages << endl;
        cout << "Rate: RM" << current.rate << endl;
        cout << "Fee: RM" << current.fee << endl;
        cout << "--------------------------" << endl;

        // Store record in array
        if (count < MAX_JOBS)
        {
            jobs[count] = current;
            count++;
        }
    }

    // TODO C1: Inside this same loop, check capacity BEFORE storing a record.
    // Assign current to jobs[count], then increment count.
    if (count < MAX_JOBS)
    {
        // semua data ada dalam current dicopy masuk dalam job [current]
        jobs[count] = current; 
    }
    
    // After the loop, explicitly close inFile.

    int totalPages = 0;
    int highValueCount = 0;
    double totalFees = 0.0;
    double averageFee = 0.0;
    int highestIndex = -1;

    // TODO C2: Open jobs_report.txt using ios::out and check is_open().
    // Write a heading and all loaded records using a loop.
    // Calculate totalPages, totalFees and highValueCount (fee >= RM5.00).
    // Find the highest-fee record. Keep the first record if fees tie.
    // Guard the empty-file case before calculating an average or indexing.
    // Write the summary to reportFile and display the summary on cout.
    // Explicitly close reportFile BEFORE the append stage.

    ofstream outFile;
    outFile.open("jobs_report.txt", ios::out);

    if (!outFile.is_open()) 
    {
        cout << "Error: can't open print_jobs.txt file" << "check the file name and the working directory.";
        return 1;
    }

    for (int i = 0; i < count; i++)
    {
        totalPages += jobs[i].pages;
        totalFees += jobs[i].fee;

        if (jobs[i].fee >= 5.00)    
        {
            highValueCount++;

            //if (highestIndex <)
        }
        
    }
    cout << "Number of job: " << count << endl;
    cout << "Total Pages: " << totalPages << endl;
    cout << "Total Fee: " << totalFees << endl;
    cout << "Average Fee: " << (float)totalFees/6 << endl;
    cout << "Job with fee >= RM5.0: " << highValueCount << endl;

    
    
    char choice;
    cout << "Append one new job? (Y/N): ";
    cin >> choice;
    if (choice == 'Y' || choice == 'y')
    {
        // TODO D1: Refuse an append if count is already MAX_JOBS.
        // TODO D1: Open print_jobs.txt using ios::app. Check is_open().
        // Stop with an error message if opening fails.

        PrintJob extra;
        cout << "Enter job ID, pages, rate, then customer name: ";
        cin >> extra.jobId >> extra.pages >> extra.rate;
        getline(cin >> ws, extra.customerName);

        // TODO D2: Append a newline, then the four input fields in the
        // original file format, then another newline. Do NOT write extra.fee.
        // Close appendFile explicitly.
        // Explain that a new run is needed to regenerate jobs_report.txt.
    }
    return 0;
}
