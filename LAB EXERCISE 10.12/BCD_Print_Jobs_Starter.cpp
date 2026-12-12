// Name : NUR ALIAH BINTI RUSDI
// Student ID: 2026104311
// Group: CS2552A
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
    inFile.open("print_jobs.txt");

    if (!inFile.is_open())
    {
        // Return 1 with a useful message on failure. Do not open reportFile yet.
        cout << "Error: Can't open print_jobs.txt file" << endl;
        return 1;
    }

    // TODO B2: Read one complete record at a time.
    // The reading pattern is supplied in the handout.
    
    // set to 2 decimal places
    cout << fixed << setprecision(2);
    
    while ((inFile >> current.jobId >> current.pages >> current.rate) && getline(inFile >> ws, current.customerName))
    {
        // Calculate current.fee and display the current record.
        current.fee = current.pages * current.rate;

        // Display record
        cout << "Job ID: " << current.jobId << endl;
        cout << "Customer Name: " << current.customerName << endl;
        cout << "Pages: " << current.pages << endl;
        cout << "Rate: RM " << current.rate << endl;
        cout << "Fee: RM " << current.fee << endl;
        cout << "--------------------------" << endl;

        // TODO C1: Inside this same loop, check capacity BEFORE storing a record.
        // Assign current to jobs[count], then increment count.
        if (count >= MAX_JOBS)
        {
            inFile.close();
            cout << "Error! theres more than " << MAX_JOBS << " jobs in print_jobs.txt. Report not created" << endl;

            // stop BEFORE the report file is opened
            return 1;
        }

        // semua data ada dalam current dicopy masuk dalam job [current]
        jobs[count] = current;
        count++;
    }

    
    // After the loop, explicitly close inFile.
    inFile.close();

    int totalPages = 0;
    int highValueCount = 0;
    double totalFees = 0.0;
    double averageFee = 0.0;
    int highestIndex = -1;

    // TODO C2: Open jobs_report.txt using ios::out and check is_open().
    reportFile.open("jobs_report.txt", ios::out);
    
    if (!reportFile.is_open())
    {
        cout << "Error: Can't open jobs_report.txt file" << endl;
        return 1;
    }
    
    // set precision must be set on EACH stream separately
    reportFile << fixed << setprecision(2);
    
    // Write a heading and all loaded records using a loop.
    reportFile << "CAMPUS PRINT JOB BILLING REPORT" << endl;
    reportFile << "========================================================================================" << endl;
    reportFile << left << setw(8) << "Job ID" 
                       << setw(22) << "Customer Name"
               << right << setw(8) << "Pages"
                        << setw(10) << "Rate(RM)"
                        << setw(10) << "Fee(RM)" << endl;
    reportFile << "----------------------------------------------------------------------------------------" << endl; 

    // input for loaded job + totals (1 row 1 job)
    for (int i = 0; i < count; i++)
    {
        reportFile << left << setw(8) << jobs[i].jobId
                       << setw(22) << jobs[i].customerName
               << right << setw(8) << jobs[i].pages
                        << setw(10) << jobs[i].rate
                        << setw(10) << jobs[i].fee << endl;
                        
        // Calculate totalPages, totalFees and highValueCount (fee >= RM5.00).
        // total pages
        totalPages = totalPages + jobs[i].pages;

        // total fee
        totalFees = totalFees + jobs[i].fee;

        // highValueCount to RM5.00 - count
        if (jobs[i].fee >= 5.00)
        {
            highValueCount++;
        }
        
    }

    // Find the highest-fee record. Keep the first record if fees tie.
    // average and highest only when there is at least 1 record
    if (count > 0)
    {
        averageFee = totalFees/count;

        // start from a loaded record
        highestIndex = 0;
        for (int i = 0; i < count; i++)
        {
            // '>' keeps the first job on a tie
            if (jobs[i].fee > jobs[highestIndex].fee)
            {
                highestIndex = i;
            }
            
        }
        
    }
    
    // Guard the empty-file case before calculating an average or indexing.
    else
    {
        reportFile << "No jobs found" << endl;
    }
    
    reportFile << "----------------------------------------------------------------------------------------" << endl; 

    // Write the summary to reportFile and display the summary on cout.
    reportFile << "Number of jobs                    : " << count << endl;
    reportFile << "Total pages                       : " << totalPages << endl;
    reportFile << "Total fees                        : RM " << totalFees << endl;
    
    // average fee
    if (count > 0)
    {
        reportFile << "Average fee                       : RM " << averageFee << endl;
        
    }
    
    else
    {
        reportFile << "Average fee                   : N/A " << endl;
    }
    
    reportFile << "Jobs with fee >= RM5.00           : " << highValueCount << endl;
    
    // highest fee job
    if (highestIndex >= 0)
    {
        reportFile << "Highest fee job                   : " << jobs[highestIndex].jobId << " • "
        << jobs[highestIndex].customerName << " • RM "
        << jobs[highestIndex].fee << endl; 
    }
    
    else
    {
        reportFile << "Highest fee job                     : N/A " << endl;
    }
    
    cout << endl << "============== SUMMARY ==============" << endl;
    if (count == 0)
    {
        cout << "No jobs found" << endl;
    }
    
    // Explicitly close reportFile BEFORE the append stage.
    reportFile.close();
    cout << "Report written to jobs_report.txt" << endl << endl;

    char choice;
    cout << "Append one new job? (Y/N): ";
    cin >> choice;
    if (choice == 'Y' || choice == 'y')
    {
        // TODO D1: Refuse an append if count is already MAX_JOBS.
        if (count >= MAX_JOBS)
        {
            cout << "Error: the file already have " << MAX_JOBS
            << "jobs. Can't append another job" << endl;
            return 1;
        }
        
        // TODO D1: Open print_jobs.txt using ios::app. Check is_open().
        // app = keep old record, writes at the end
        appendFile.open("print_jobs.txt", ios::app);
        
        if (!appendFile.is_open())
        {
            // Stop with an error message if opening fails.
            cout << "Error: Can't open print_jobs.txt file" << endl;
             return 1;
        }
        
        PrintJob extra;
        cout << "Enter job ID, pages, rate, then customer name: ";
        cin >> extra.jobId >> extra.pages >> extra.rate;
        getline(cin >> ws, extra.customerName);

        // TODO D2: Append a newline, then the four input fields in the
        // set to 2 decimal places
        appendFile << fixed << setprecision(2);
        
        // original file format, then another newline. Do NOT write extra.fee.
        // input from prompt
        appendFile << endl
        << extra.jobId << " "
        << extra.pages << " "
        << extra.rate << " "
        << extra.customerName
        << endl;
        
        // Close appendFile explicitly.
        appendFile.close();
        
        // Explain that a new run is needed to regenerate jobs_report.txt.
        cout << "Job " << extra.jobId << " appended to the print_jobs.txt." << endl;
        cout << "Run the program again and choose N to regenerate jobs_report.txt." << endl;
    }

    return 0;
}
