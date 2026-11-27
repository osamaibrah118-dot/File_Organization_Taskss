#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    char name[20];
    int id;
    float grade;
    char delim = '$';
    char choice;

    ofstream file("students.txt", ios::app);

    if(!file.is_open())
    {
        cout << "Error, file is not opened";
    }
    else
    {
        do
        {
            cout << "Enter Student Name: ";
            cin.getline(name, 20);

            cout << "Enter Student ID: ";
            cin >> id;

            cout << "Enter Student Grade: ";
            cin >> grade;

            file << name << ", " << id << ", " << grade << " " << delim << endl;

            cout << "Do you want to add more records? (y/n): ";
            cin >> choice;
            cin.ignore();

        } while (choice == 'y' || choice == 'Y');
    }

    file.close();

    return 0;
}
