// PunchKickery : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include "Profile.h"
#include "Session.h"
#include "Log.h"
using namespace std;

int main()
{
    string name;
    int age;
    string primaryArt;
    int yearsTrained;

    cout << "Welcome to PunchKickery!" << endl;

    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter your age: ";
    cin >> age;
    cin.ignore();

    cout << "Enter your primary martial art: ";
    getline(cin, primaryArt);

    cout << "Years trained: ";
    cin >> yearsTrained;
    cin.ignore();

    CProfile user(name, age, primaryArt, yearsTrained);

    user.GetDetails(name, age, primaryArt, yearsTrained);

    cout << "\nYour Profile" << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Martial Art: " << primaryArt << endl;
    cout << "Years Trained: " << yearsTrained << endl;

    string art;
    string focus;
    int timeSpent;

    cout << "\n--- Training Session ---\n";

    cout << "\nEnter martial art: ";
    getline(cin, art);

    cout << "Enter training focus: ";
    getline(cin, focus);

    cout << "Enter time spent (minutes): ";
    cin >> timeSpent;

    CSession session(art, focus, timeSpent);

    session.GetSession(art, focus, timeSpent);

    cout << "\n--- Training Session ---\n";
    cout << "Art: " << art << '\n';
    cout << "Focus: " << focus << '\n';
    cout << "Time spent: " << timeSpent << " minutes\n";

    return 0;
}
