// Name: NUR ALIAH BINTI RUSDI
// Student ID: 2026104311
// Group: CS2552A
// Lab Assignment 

#include <iostream>
#include <iomanip>
using namespace std;

// required function prototype
double calcBaseFee (char courtType, int venueTier, double playingDuration);
double calcDiscount (double baseBookingFee, bool isClubMember);
void applyExcessUseCharge (double &currentNetBookingCost, double excessUseDuration, bool &auditFlag);

// question d : read one transaction, call the functions and display the results.
int main ()
{
    // initialize variable
    char courtType;
    int venueTier;
    double playingDuration;
    char memberStatus;
    double excessUseDuration;
    bool isExcessUse = false;

    // output
    cout << "\n\n == COURTCONNECT SPORT COURT BOOKING SYSTEM == \n\n";

    //court type
    cout << "Enter court type (B - Badminton, T - Tennis) : ";
    cin >> courtType;

    // venue tier
    cout << "Enter venue tier (1 - Sport Complex, 2 - Community Centre) : ";
    cin >> venueTier;

    // playing duration
    cout << "Enter playing duration in hours : ";
    cin >> playingDuration;

    // member status
    cout << "Are you a club member ? (Y - Yes, N - No) : ";
    cin >> memberStatus;

    // excess use
    cout << "Enter excess use duration in hours : ";
    cin >> excessUseDuration;

    // convert to bool
    bool isClubMember = (memberStatus == 'Y');

    // function check for question a
    double baseBookingFee = calcBaseFee (courtType, venueTier, playingDuration);

    // error message
    if (baseBookingFee == 0.00)
    {
        cout << "\n == INVALID COURT TYPE OR VENUE TIER. TRANSACTION END. == \n";

        return 0;
    }

    // function call for question b
    double discountAmount = calcDiscount (baseBookingFee, isClubMember);
    double netBookingCost = baseBookingFee - discountAmount;

    // function call for question c
    applyExcessUseCharge (netBookingCost, excessUseDuration, isExcessUse);

    // display in 2 decimal places
    cout << fixed << setprecision (2);

    cout << "\n == BOOKING RECEIPT == \n";
    cout << "Base Booking Fee   = RM " << baseBookingFee << endl;
    cout << "Discount Amount    = RM " << discountAmount << endl;
    cout << "Final Booking Cost = RM " << netBookingCost << endl;
    cout << "Excess Use Status  = " << (isExcessUse ? "YES" : "NO") << endl;

    return 0;

}


// question A : return the base fee using value parameters, or zero for invalid codes.
double calcBaseFee (char courtType, int venueTier, double playingDuration)
{
    double hourlyRate;

    // court b
    if (courtType == 'B') 
    {
        if (venueTier == 1) 
        {
            hourlyRate = 12.00;
        } 
        
        else if (venueTier == 2) 
        {
            hourlyRate = 9.00;
        } 
        
        else 
        {
            return 0.00;
        }
    } 
    
    // court t
    else if (courtType == 'T') 
    {
        if (venueTier == 1) 
        {
            hourlyRate = 24.00;
        } 
        
        else if (venueTier == 2) 
        {
            hourlyRate = 18.00;
        } 
        
        else 
        {
            return 0.00;
        }
    } 
    
    else 
    {
        return 0.00;
    }

    return hourlyRate * playingDuration;
}

// question b : return the fixed discount for members whose base fee exceeds RM 70.
double calcDiscount (double baseBookingFee, bool isClubMember)
{
    if (isClubMember && baseBookingFee > 70.00)
    {
        return 14.00;
    }

    return 0.00;
}

// question c : update both reference arguments only when excess use reaches 1.5 hours.
void applyExcessUseCharge (double &currentNetBookingCost, double excessUseDuration, bool &auditFlag)
{
    if (excessUseDuration >= 1.5)
    {
        currentNetBookingCost += 26.00;
        auditFlag = true;
    }
}