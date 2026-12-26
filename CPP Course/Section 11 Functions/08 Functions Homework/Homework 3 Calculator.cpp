#include <iostream>
#define el "\n"


using namespace std;
int menu() {
    int choice = -1;
    while (choice == -1) {
        cout << "Enter your choice" << el;
        cout << "1) Add 2 numbers " << el;
        cout << "2) Subtract 2 numbers " << el;
        cout << "3) Multiply 2 numbers " << el;
        cout << "4) Divide 2 numbers" << el;
        cout << "5) Exit" << el;
        cin >> choice;
        if (!(1 <= choice && choice <= 5)) {
            cout << "Invalid choice. Try again\n";
            choice = -1;
        }
    }
    return choice;
}

double add(double& n1, double& n2) {
    return n1 + n2;
}
double subtract(double& n1, double& n2) {
    return n1 - n2;
}
double multiply(double& n1, double& n2) {
    return n1 * n2;
}

double divide(double& n1, double& n2) {
    if (n2 == 0) {
        cout << "Cannot divide by zero!\n";
        return 0;
    }
    return n1 / n2;
}

void read(double& n1, double& n2) {
    cout << "Enter 2 numbers : ";
    cin >> n1 >> n2;
}

int main() {
    while (true) {
        int choice = menu();
        double n1, n2;
        read(n1, n2);
        if (choice == 5)
            return 0;
        if (choice == 1) {
            cout << "Result = " << add(n1, n2) << '\n';
        }
        else if (choice == 2) {
            cout << "Result = " << subtract(n1, n2) << '\n';
        }
        else if (choice == 3) {
            cout << "Result = " << multiply(n1, n2) << '\n';
        }
        else if (choice == 4) {
            cout << "Result = " << divide(n1, n2) << '\n';
        }

    }
}