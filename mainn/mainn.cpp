#include <iostream>
#include "task1.h"
#include "task2.h"

using namespace std;

int main()
{
    int choice;

    do
    {
        cout << "1. Компіляція двух файлів\n";
        cout << "2. Статистика файлів\n";
        cout << "0. Вихід\n";
        cout << "Вибір: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            compareFiles("file1.txt", "file2.txt");
            break;

        case 2:
            fileStatistics("input.txt", "output.txt");
            break;

        case 0:
            cout << "Вихід...\n";
            break;

        default:
            cout << "Невірний вибір\n";
        }

    } while (choice != 0);

    return 0;
}