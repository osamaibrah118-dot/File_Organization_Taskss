#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ofstream file("welcome.txt");

    if(!file.is_open())
    {
        cout << "Error opening the file";
    }
    else
    {
        file << "Hello Everybody";
        file.seekp(11);
        file << "one ";
        cout << "File updated successfully";
    }

    file.close();

    return 0;
}
