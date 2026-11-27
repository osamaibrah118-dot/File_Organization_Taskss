#include <iostream>
#include <fstream>
#include <cstdio>

using namespace std;

int main()
{
    ofstream outFile("grades.txt");
    if (outFile.fail())
    {
        cout << "Unable to open the file" << endl;
        return 0;
    }

    outFile << 85 << endl;
    outFile << 90 << endl;
    outFile << 75 << endl;
    outFile << 60 << endl;
    outFile << 95 << endl;
    outFile.close();

    ifstream inFile("grades.txt");
    if (inFile.fail())
    {
        cout << "Unable to open the file" << endl;
        return 0;
    }

    int grade;
    cout << "Grades in file:" << endl;
    while (inFile >> grade)
    {
        cout << grade << endl;
    }
    inFile.close();

    int delGrade;
    cout << "Enter the grade you want to delete: ";
    cin >> delGrade;

    ifstream org("grades.txt");
    ofstream temp("temp.txt");
    int num;

    while (org >> num)
    {
        if (num != delGrade)
        {
            temp << num << endl;
        }
    }

    org.close();
    temp.close();

    if (remove("grades.txt") == 0 && rename("temp.txt", "grades.txt") == 0)
    {
        cout << "Grade deleted successfully." << endl;
    }
    else
    {
        cout << "Error deleting grade." << endl;
    }

    return 0;
}
