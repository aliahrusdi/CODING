// Name: NUR ALIAH BINTI RUSDI
// Student ID: 2026104311
// Group: CS2552A

#include <iostream>
#include <cstring>

using namespace std;

int main ()
{
    char firstText  [31];
    char secondText [31];
    char profile    [70];
    char shortCode  [6];

    // 1. read / input firstText and secondText using cin.getline. each input may contain spaces and must not exceed 30 characters
    // input firstText
    cout << "enter first text (max 30 characters) : ";
    if (!cin.getline(firstText, 31))
    {
        cout << "error!! first text exceeds 30 characters.\n";
        return 1;
    }

    // input secondText
    cout << "enter second text (max 30 characters) : ";
    if (!cin.getline(secondText, 31))
    {
        cout << "error!! second text exceeds 30 characters.\n";
        return 1;
    }

    // 2. copy firstText to profile using strcpy
    strcpy (profile, firstText);
    
    // 3. append the separator " | " and secondText to profile using strcat
    strcat (profile, " | ");
    strcat (profile, secondText);

    // 4. display profile and its length using strlen
    cout << "Profile : " << profile << endl;
    cout << "Profile Length : " << strlen (profile) << endl;

    // 5. compare firstText with secondText using strcmp
    // variable compare
    int fullComp = strcmp(firstText, secondText);
    
    // 5. display EQUAL, FIRST BEFORE SECOND or FIRST AFTER SECOND based on the return value. 
    cout << "Full Compare : ";
    if (fullComp == 0)
    {
        cout << "EQUAL";
    }

    else if (fullComp < 0)
    {
        cout << "FIRST BEFORE SECOND";
    }

    else
    {
        cout << "FIRST AFTER SECOND";
    }

    // 6. compare the first three characters of both inputs using strncmp and display SAME PREFIX or DIFFERENT PREFIX
    cout << "\nPrefix Compare : ";
    if (strncmp(firstText, secondText, 3) == 0)
    {
        cout << "SAME PREFIX";
    }

    else 
    {
        cout << "DIFFERENT PREFIX";
    }

    // 7. copy the first five characters of profile to shortCode using strncpy, then insert the null character at index 5 before displaying it
    strncpy (shortCode, profile, 5);
    shortCode [5] = '\0';  // null for number, \0 for character
    cout << "\nShort Code : " << shortCode << endl;

    return 0;
}