#include <iostream>
#include "Labs/Labs.h"
using namespace std;

int main()
{
    int choice = 0;
    do {
        cout << "\n=== CENG203 Lab ===" << endl;
        cout << " 7. Week 7 - Heaps and priority queues" << endl;
        cout << " 0. Exit" << endl;
        cout << "Your choice: ";
        cin >> choice;
        if (cin.fail()) { cin.clear(); cin.ignore(1000, '\n'); choice = -1; }
        switch (choice) {
        case 7:  runWeek07(); break;
        case 0:  break;
        default: cout << "Invalid choice!" << endl;
        }
    } while (choice != 0);
    return 0;
}
