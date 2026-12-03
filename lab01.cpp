#include <iostream>
#include <string>
using namespace std;

main ()
{
    struct person
    {
        /* buang occupation & contact number - ONLY FOR THIS */
        string name;
        string ID;
        int age;
        float salary;
    };
    
    // i. declare an array personData of type person with size 30
    const int size = 30;
    person personData [size];

    // ii. prompt the user to enter the personData for 30 persons
    for (int i=0; i<3; i++)
    {
        cout << "\nPerson " << i+1 << " data:" << endl;
        // NAME
        cout << "Name :";
        getline (cin,personData[i].name);
        // ID
        cout << "ID :";
        cin >> personData[i].ID;
        // AGE
        cout << "Age :";
        cin >> personData[i].age;
        // SALARY
        cout << "Salary : RM ";
        cin >> personData[i].salary;
        cin.ignore();
    }

    // iii. find and display the highest salary among the 30 persons
    float highestSalary = personData[0].salary;
    int indexHighest = 0;
    for (int i = 0; i<3; i++)
    {
        //name of the highest salary
        if (highestSalary < personData[0].salary)
        {
            highestSalary = personData[0].salary;
            indexHighest = i;
        }
    }
    cout << "\n" << personData[indexHighest].name << " has the highest salary." << endl;

    // iv. display and count the name of the person with age greater than 25 and salary is greater than or equal to RM3000
    int countSalary = 0;
    for (int i = 0; i < 3; i++)
    {
        if (personData[i].age > 25 && personData[i].salary >= 3000)
        {
            cout << personData[i].name << " is " 
                 << personData[i].age << " with RM " 
                  << personData[i].salary << " salary." << endl;
            countSalary++;
        }
    }
    cout << "\nThere are " << countSalary << " person (s) with age > 25 and salary >= RM3000."; 
    
    
}