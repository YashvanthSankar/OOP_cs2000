#include <bits/stdc++.h>
#include "numbercheck.hpp"
using namespace std;

int main()
{
    int choice, num, lower, upper;

    do
    {
        cout << "\nMenu:\n";
        cout << "1. Check Armstrong Number\n";
        cout << "2. Check Adams Number\n";
        cout << "3. Generate Armstrong Numbers in Range\n";
        cout << "4. Generate Adams Numbers in Range\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter number: ";
            cin >> num;
            if (NumberCheck::isArmstrong(num))
                cout << num << " is an Armstrong Number\n";
            else
                cout << num << " is NOT an Armstrong Number\n";
            break;

        case 2:
            cout << "Enter number: ";
            cin >> num;
            if (NumberCheck::isAdams(num))
                cout << num << " is an Adams Number\n";
            else
                cout << num << " is NOT an Adams Number\n";
            break;

        case 3:
            cout << "Enter lower and upper limit: ";
            cin >> lower >> upper;
            {
                auto list = NumberCheck::generateArmstrong(lower, upper);
                cout << "Armstrong Numbers: ";
                for (int x : list)
                    cout << x << " ";
                cout << endl;
            }
            break;

        case 4:
            cout << "Enter lower and upper limit: ";
            cin >> lower >> upper;
            {
                auto list = NumberCheck::generateAdams(lower, upper);
                cout << "Adams Numbers: ";
                for (int x : list)
                    cout << x << " ";
                cout << endl;
            }
            break;

        case 5:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 5);

    return 0;
}
