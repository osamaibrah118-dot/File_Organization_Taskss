#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

struct Person
{
    string name;
    int age;
};

int main()
{
    int n;
    cout << "Enter number of persons: ";
    cin >> n;

    ofstream outFile("persons.txt");
    Person p;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter name of person " << i + 1 << ": ";
        cin >> p.name;
        cout << "Enter age of person " << i + 1 << ": ";
        cin >> p.age;

        outFile << p.name << " " << p.age << endl;
    }
    outFile.close();

    ifstream inFile("persons.txt");
    vector<Person> persons;

    while (inFile >> p.name >> p.age)
    {
        persons.push_back(p);
    }
    inFile.close();

    if (persons.size() > 0)
    {
        Person younger = persons[0];
        Person older = persons[0];

        for (int i = 1; i < persons.size(); i++)
        {
            if (persons[i].age < younger.age)
            {
                younger = persons[i];
            }
            if (persons[i].age > older.age)
            {
                older = persons[i];
            }
        }

        ofstream resFile("results.txt");
        resFile << "Younger person: " << younger.name << " (" << younger.age << ")" << endl;
        resFile << "Older person: " << older.name << " (" << older.age << ")" << endl;
        resFile.close();

        cout << "Results saved successfully to results.txt" << endl;
    }

    return 0;
}
