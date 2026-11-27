#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    string fullName;
    string id;
    string grade;

    cout << "Enter Student Full Name: ";
    getline(cin, fullName);

    cout << "Enter Student ID: ";
    getline(cin, id);

    cout << "Enter Student Grade: ";
    getline(cin, grade);

    ofstream myfile;
    myfile.open("Student.txt");

    if(!myfile.is_open())
    {
        cout << "Error, file is not opened";
    }
    else
    {
        myfile << "Full Name: " << fullName << endl;
        myfile << "ID: " << id << endl;
        myfile << "Grade: " << grade << endl;
        cout << "File opened successfully and data saved";
    }

    myfile.close();

    return 0;
}
