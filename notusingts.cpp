// PunchKickery.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
using namespace std;

// https://www.youtube.com/watch?v=4NkwaqCWG1Q

struct MProfile //unfinished
{
    int age; //from DoB
    string name;
    string art_trained; //Want list where sombody can choose multiple
    int years_trained; //month started - curent date
};

//turn into vectors eventually
const int MAXNOTES = 100;
string titles[MAXNOTES];
string contents[MAXNOTES];
string topics[MAXNOTES];
int noteCount = 0;

//create notes
void MakeNote()
{
    if (noteCount >= MAXNOTES)
    {
        cout << "session storage full";
        return;
    }
    cout << "enter session title \n";
    cin >> titles[noteCount];

    cout << "enter session topic/focus \n";
    cin >> topics[noteCount];

    cout << "enter note content \n";
    cin >> contents[noteCount];
}

void SeeNote()
{
    if (noteCount == 0)
    {
        cout << "NO NOTES!";
        return;
    }
    cout << "\n List of all notes \n";
    for (int i = 0; i < noteCount; i++)
    {
        cout << i + 1 << ". " << titles[i] << "(Topic: " << topics[i] << ")" << endl;
    }
}

void ReadNote()
{
    int index;
    SeeNote();
    cout << "Enter the note number you want to read";
    cin >> index;

    if (index<1 || index > noteCount)
    {
        cout << "Invalid note number! \n";
    }
    index--;
    cout << "\n Title: " << titles[index] << endl;
    cout << "\n Topic: " << topics[index] << endl;
    cout << "\n Session: " << contents[index] << endl;
}



int main()
{
    std::cout << "Hello World!\n";
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
