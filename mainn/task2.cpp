#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <cctype>
#include "task2.h"

using namespace std;

void fileStatistics(const char* inputFile, const char* outputFile)
{
    ifstream fin(inputFile);

    if (!fin)
    {
        cout << "Не можна відкрити вхідний файл.\n";
        return;
    }

    int words = 0;
    int lines = 0;
    int digits = 0;

    string line;

    while (getline(fin, line))
    {
        lines++;

        stringstream ss(line);
        string word;

        while (ss >> word)
            words++;

        for (char c : line)
        {
            if (isdigit(c))
                digits++;
        }
    }

    fin.close();

    ofstream fout(outputFile);

    fout << "Статистика файлу\n";
    fout << "Слова: " << words << endl;
    fout << "Лінії: " << lines << endl;
    fout << "Digits: " << digits << endl;

    fout.close();

    cout << "\nСтатистика сохранена в output.txt\n";
}