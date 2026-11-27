#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    string f1, f2, f3;

    ifstream in("fruit.txt");
    in >> f1 >> f2 >> f3;
    in.close();

    cout << f1 << endl;
    cout << f2 << endl;
    cout << f3 << endl;

    fstream file;
    file.open("fruit.txt", ios::app);
    file << "\nFresh Fruits";
    file.close();

    return 0;
}
