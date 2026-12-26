#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

const int SIZE = 1000;
string names[SIZE];
int ages[SIZE], salaries[SIZE];
char genders[SIZE];
int added = 0;

int menu() {
    int choice = -1;
    while (choice == -1) {
        cout << "Enter your choice" << el;
        cout << "1) Add new employee " << el;
        cout << "2) Print all employees " << el;
        cout << "3) Delete by age " << el;
        cout << "4) Update salary by name " << el;
        cout << "5) Exit" << el;
        cin >> choice;
        if (!(1 <= choice && choice <= 5)) {
            cout << "Invalid choice. Try again\n";
            choice = -1;
        }
    }
    return choice;
}

void read_employees() {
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
void print_employees() {
    cout << "--------------------------" << el;
    for (int i = 0; i < added; i++) {
        if (ages[i] != -1) {
            cout << names[i]
                << " " << ages[i]
                << " " << salaries[i]
                << " " << genders[i] << el;
        }
    }
}

void delete_by_age() {
    short start_age, end_age;
    cout << "Enter start and end age : ";
    cin >> start_age >> end_age;
    for (int i = 0; i < added; i++) {
        if (start_age <= ages[i] && ages[i] <= end_age)
            ages[i] = -1;
    }
}
void update_Salary_by_name() {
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

void employeeSystem() {
    while (true) {
        int choice = menu();
        if (choice == 1)
            read_employees();
        else if (choice == 2)
            print_employees();
        else if (choice == 3)
            delete_by_age();
        else if (choice == 4)
            update_Salary_by_name();
        else
            break;
    }
}

int main() {
    employeeSystem();
}