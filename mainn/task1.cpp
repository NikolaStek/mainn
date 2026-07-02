#include <iostream>
#include <fstream>
#include <string>
#include "task1.h"

using namespace std;

void compareFiles(const char* fileName1, const char* fileName2)
{
    ifstream file1(fileName1);
    ifstream file2(fileName2);

    if (!file1 || !file2)
    {
        cout << "Потрібно відкрити файл\n";
        return;
    }

    string line1, line2;
    int lineNumber = 1;
    bool same = true;

    while (getline(file1, line1) && getline(file2, line2))
    {
        if (line1 != line2)
        {
            cout << "Лінія " << lineNumber << endl;
            cout << "File1: " << line1 << endl;
            cout << "File2: " << line2 << endl;
            same = false;
        }

        lineNumber++;
    }

    while (getline(file1, line1))
    {
        cout << "Лінія в File1: " << line1 << endl;
        same = false;
    }

    while (getline(file2, line2))
    {
        cout << "Лінія в File2: " << line2 << endl;
        same = false;
    }

    if (same)
        cout << "\nФайли індефіковані\n";

    file1.close();
    file2.close();
}