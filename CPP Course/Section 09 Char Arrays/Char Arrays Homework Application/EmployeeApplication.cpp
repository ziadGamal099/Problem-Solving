#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;


int main() {
    const int size = 100;
    string names[size];
    int ages[size], salaries[size];
    char genders[size];
    int added = 0;
    while (true) {
        int choice = -1;
        cout << "Enter your choice" << el;
        cout << "1) Add new employee " << el;
        cout << "2) Print all employees " << el;
        cout << "3) Delete by age " << el;
        cout << "4) Update salary by name " << el;
        cout << "5) Exit" << el;

        cin >> choice;

        if (!(1 <= choice && choice <= 5)) {
            cout << "Invalid choice. Try again\n";
            continue;
        }
        if (choice == 5) {
            break;
        }
        if (choice == 1) {
            cout << "Enter name: ";
            cin >> names[added];
            cout << "Enter age: ";
            cin >> ages[added];
            cout << "Enter salary: ";
            cin >> salaries[added];
            cout << "Enter gender (M / F): ";
            cin >> genders[added];


            ++added;
        }
        else if (choice == 2) {
            for (int i = 0; i < added; i++) {
                if (ages[i] != -1) {
                    cout << names[i]
                        << " " << ages[i]
                        << " " << salaries[i]
                        << " " << genders[i] << el;
                }

            }

        }
        else if (choice == 3) {
            short start_age, end_age;
            cout << "Enter start and end age : ";
            cin >> start_age >> end_age;
            for (int i = 0; i <= added; i++) {
                if (start_age <= ages[i] && ages[i] <= end_age)
                    ages[i] = -1;
            }

        }

        else {
            int salary; string name;
            cout << "Enter the name and salary : ";
            cin >> name >> salary;
            bool is_found = false;
            for (int i = 0; i < added; i++) {
                if (names[i] == name && ages[i] != -1) {
                    is_found = true;
                    salaries[i] = salary;
                    break;
                }
            }
            if (!is_found)
                cout << "No employee with this name!\n";

        }

    }
    return 0;

}