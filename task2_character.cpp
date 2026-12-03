// Name: NUR ALIAH BINTI RUSDI
// Student ID: 2026104311
// Group: CS2552A

#include <iostream>
#include <cctype>

using namespace std;

int main ()
{
    // declare variable
    char character;

    // 2. display the character received even space
    cout << "enter one character : ";
    character = cin.get(); // cin get reads character include space

    // 2. if the input is a space, display [space] instead of a blank character
    cout << "\nCharacter : ";
    if (isspace (static_cast <unsigned char> (character) ) && character == ' ')
    {
        cout << "[space]" << endl;
    }

    else
    {
        cout << character;
        cout << endl;
    }

    // 3. test and display the results of isalpha, isdigit, isalnum, islower, isupper, isspace, ispunct and isprint
    // 4. display every result as YES or NO
    // 5. use each cctype function directly in a conditional expression. do not determine a category through character range comparisons such as ch >= 'A'.
    // simplify variable in 1 static cast
    unsigned char un_character = static_cast<unsigned char>(character);

    cout << "Alphabetic : "   << (isalpha (un_character) ? "YES" : "NO") << endl;
    cout << "Digit : "        << (isdigit (un_character) ? "YES" : "NO") << endl;
    cout << "Alphanumeric : " << (isalnum (un_character) ? "YES" : "NO") << endl;
    cout << "Lowercase : "    << (islower (un_character) ? "YES" : "NO") << endl;
    cout << "Uppercase : "    << (isupper (un_character) ? "YES" : "NO") << endl;
    cout << "Whitespace : "   << (isspace (un_character) ? "YES" : "NO") << endl;
    cout << "Punctuation : "  << (ispunct (un_character) ? "YES" : "NO") << endl;
    cout << "Printable : "    << (isprint (un_character) ? "YES" : "NO") << endl;

    return 0;
}