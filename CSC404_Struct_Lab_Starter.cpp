// Name : NUR ALIAH BINTI RUSDI
// Student ID: 2026104311
// Group: CS2552A
// CSC404 Programming II - Records (struct)
// Lab duration: 105 minutes
// First build: complete Task A1 before compiling.
// Remaining TODO function stubs compile after A1 but are not finished solutions.

// Explain:
// 1. array of records versus array member
// array of records is a full object containing all value in the struct, 
// while array member is a specific value from the array of records

// 2. why a by-value version of refreshFee would not update the caller's fee
// because by-value function doesnt have a reference value and only return to who call the function

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int DAYS = 3;
const int EQUIPMENT_COUNT = 3;

struct Equipment
{
    // TODO A1: Declare all five members in the order in the handout.
    string code;
    string name;
    double hourlyRate;
    int hours[DAYS];
    double fee;
};

int totalHours(Equipment item);
double calculateFee(double hourlyRate, int hours);
void refreshFee(Equipment &item);
Equipment addHours(Equipment item, int dayIndex, int extraHours);
void displayRecord(const Equipment &item);

bool operator==(const Equipment& lhs, const Equipment& rhs)
{
    if (tie(lhs.code, lhs.name, lhs.hourlyRate, lhs.fee) !=
        tie(rhs.code, rhs.name, rhs.hourlyRate, rhs.fee)) {
        return false;
    }

    for (int i = 0; i < DAYS; ++i) {
        if (lhs.hours[i] != rhs.hours[i]) {
            return false;
        }
    }

    return true;
}

int main()
{
    cout << fixed << setprecision(2);

    cout << "PART A - Record basics" << endl;
    // TODO A2: Declare and initialise demo using the handout data.
    Equipment demo = {"EQ00", "Demo Kit", 4.00, {1, 2, 0}, 0.00};

    // TODO A3: Declare backup, copy demo to backup, then change demo.hours[0].
    Equipment backup = demo;
    demo.hours[0] = 3;

    // Display demo.hours[0] and backup.hours[0].
    cout << "Demo hours [0]: " << demo.hours[0] << endl;
    cout << "Backup hours [0]: " << backup.hours[0] << endl;

    // TODO A4: Compare the code members and display an appropriate message.
    if (demo.code == backup.code)
    {
        cout << "Same equipment code" << endl;
    }
    

    Equipment items[EQUIPMENT_COUNT] = {{"EQ01", "Action Camera", 8.00, {2, 1, 0}, 0.00}, 
                                        {"EQ02", "Tripod", 3.50, {1, 2, 1}, 0.00}, 
                                        {"EQ03", "Microphone", 5.00, {0, 2, 2}, 0.00}};

    // The value of items[1].hours[1] is 1
    // The difference between the items array and the items[i].hours array is that the
    // items array is the main array that stores several items, whereas the items[i].hours
    // array is a subarray that stores the hour values ​​for each of those items.

    cout << "\nPART B - Initial rental report" << endl;
    // TODO B1: Use an outer loop for records and an inner loop for days.
    for (int i = 0; i < EQUIPMENT_COUNT; i++)
    {
        refreshFee(items[i]);
    }
    // for (int i = 0; i < EQUIPMENT_COUNT; i++)
    // {
    //     double totalHours = 0;
    //     for (int j = 0; j < DAYS; j++)
    //     {
    //         totalHours = totalHours + items[i].hours[j];
    //     }
    
    //     // For each record, calculate total hours and assign its fee member.
    //     items[i].fee = items[i].hourlyRate * totalHours;
    // }
    
    // TODO B2: Call displayRecord for each record and display the grand fee.
    for (int i = 0; i < EQUIPMENT_COUNT; i++)
    {
        displayRecord(items[i]);
    }
    
    // PART C: Replace the manual fee calculation with refreshFee(items[i]).
    // replace at PART B1.

    // Explain:
    // 1. which call passes a whole record
    // displayRecord(items[i]), addHours(items[index], 2, extraHours), 
    // totalHours(item) is a function call that pass the all record

    // 2. which call passes record members
    // calculateFee(item.hourlyRate, itemTotalHours) pass the record members.

    // 3. which function changes the caller's record
    // refreshFee() function changes the callers record
    
    // 4. which function returns a new record value
    // Equipment addHours() function returns a new record value

    // Keep the report and confirm that its results stay the same.

    cout << "\nPART D - Update Day 3" << endl;
    string searchCode;
    cout << "Enter equipment code: ";
    cin >> searchCode;
    int index = -1;

    // TODO D1: Sequentially search items by code. Set index when found.
    for (int i = 0; i < EQUIPMENT_COUNT; i++)
    {
        if (items[i].code == searchCode)
        {
            index = i;
            break;
        }
    }

    if (index == -1)
    {
        cout << "Equipment not found" << endl;
    }
    else
    {
        int extraHours;
        cout << "Enter extra hours for Day 3: ";
        cin >> extraHours;
        // TODO D2: Create proposed using addHours(items[index], 2, extraHours).
        Equipment proposed = addHours(items[index], 2, extraHours);

        // Display the original and proposed records BEFORE committing.
        cout << "\nOriginal record:" << endl;
        displayRecord(items[index]);
        cout << "\nProposed record:" << endl;
        displayRecord(proposed);

        // Commit using record assignment: items[index] = proposed;
        items[index] = proposed;
    }

    // TODO D3: Display all records and the new grand fee.
    cout << "\nUpdated rental report:" << endl;
    double grandFee = 0;
    for (int i = 0; i < EQUIPMENT_COUNT; i++)
    {
        displayRecord(items[i]);
        grandFee += items[i].fee;
    }
    cout << "Grand fee: RM" << fixed << setprecision(2) << grandFee << endl;
    return 0;
}

void displayRecord(const Equipment &item)
{
    // Provided read-only display helper. Do not change this function.
    cout << left << setw(7) << item.code << setw(16) << item.name;
    for (int d = 0; d < DAYS; d++)
        cout << right << setw(4) << item.hours[d];
    cout << "   RM" << fixed << setprecision(2) << item.fee << endl;
}

int totalHours(Equipment item)
{
    // TODO C1: Sum the three hours members and return the total.
    int totalHours = 0;
    for (int i = 0; i < DAYS; i++)
    {
        totalHours = totalHours + item.hours[i];
    }
    return totalHours; // Replace this placeholder.
}

double calculateFee(double hourlyRate, int hours)
{
    // TODO C2: Return hourlyRate multiplied by hours.
    double fee = hourlyRate * hours;
    return fee; // Replace this placeholder.
}

void refreshFee(Equipment &item)
{
    // TODO C3: Update item.fee by calling C1 and C2.
    double itemTotalHours = totalHours(item);
    item.fee = calculateFee(item.hourlyRate, itemTotalHours);
}

Equipment addHours(Equipment item, int dayIndex, int extraHours)
{
    // TODO C4: Add extraHours to the selected day in this local copy.
    item.hours[dayIndex] += extraHours;

    // Call refreshFee(item), then return the updated record.
    refreshFee(item);
    return item;
}
