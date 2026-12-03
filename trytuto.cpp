#include <iostream>
using namespace std;
// 5
// double roomRate(char roomCode, char dayCode)
// {
//     double rate;
//     if (roomCode == 'S')
//     {
//         if (dayCode == 'W')
//         {
//             rate = 8.00;
//         }
//         else
//         {
//             rate = 10.00;
//         }
//     }
//     else
//     {
//         if (dayCode == 'W')
//         {
//             rate = 15.00;
//         }
//         else
//         {
//             rate = 18.00;
//         }
//     }
//     return rate;
// }


// double bookingCharge(double rate, int hours)
// {
//     double total = rate * hours;
//     return total;
// }

// void showBooking (int hours, int total)
// {
//     cout << "Booking Duration = " << hours << "hours" << endl;
//     cout << "Total Charge = RM " << total << endl; 
// }

// int main()
// {
//     // declare variable
//     char roomCode;
//     char dayCode;
//     int hours;
//     double totalRate; //rate
//     double totalCharge; // total

//     //input
//     cout << "Enter room code (S = SMALL, L = LARGE) : ";
//     cin >> roomCode;

//     cout << "Enter day code (W = WEEKDAY, E = WEEKEND) : ";
//     cin >> dayCode;

//     cout << "Enter hours : ";
//     cin >> hours;

//     // call function definition
//     totalRate = roomRate(roomCode, dayCode); //rate 
//     totalCharge = bookingCharge(totalRate, hours); //total, rate

//     // call showBooking
//     showBooking (hours, totalCharge);  //total

// }


// 6
bool processPrinting(double &credit, int pages,int &totalPages)
{
    double totalCost;
    totalCost = pages * 0.20;

    if (totalCost >= credit)
    {
        return false;
    }
    
    else
    {
        credit = credit - totalCost;
        totalPages = totalPages + pages;

        return true;
    }
}

int main ()
{
    double credit = 5.00; 
    int totalPages = 12;
    int pages = 15;
    bool result;

    result = processPrinting(credit, pages, totalPages);

    if (result)
    {
        cout << "Request accepted" << endl;
    }
    else
    {
        cout << "Insufficient credit" << endl;
    }

    // display
    cout << "Current Credit : RM " << credit << endl;
    cout << "Total Pages : " << totalPages << endl;
}