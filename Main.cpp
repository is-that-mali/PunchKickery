// PunchKickery : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include "Profile.h"
using namespace std;

int main()
{
    string name;
    int age;
    string primaryArt;
    int yearsTrained;

    cout << "Welcome to PunchKickery!" << endl;

    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter your age: ";
    cin >> age;

    cout << "Enter your primary martial art: ";
    cin >> primaryArt;

    cout << "Years trained: ";
    cin >> yearsTrained;

    CProfile user(name, age, primaryArt, yearsTrained);

    // Retrieve details
    user.GetDetails(name, age, primaryArt, yearsTrained);

    cout << "\nYour Profile" << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Martial Art: " << primaryArt << endl;
    cout << "Years Trained: " << yearsTrained << endl;

    return 0;
}
