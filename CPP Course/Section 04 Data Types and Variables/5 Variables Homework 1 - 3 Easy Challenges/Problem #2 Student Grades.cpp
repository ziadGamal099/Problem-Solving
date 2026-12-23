#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    string s1_name, s2_name;
    int id_s1, id_s2;
    short grade_s1, grade_s2;

    cout << "What is student 1 name :";
    cin >> s1_name;
    cout << "His id: ";
    cin >> id_s1;
    cout << "His math exam grade: ";
    cin >> grade_s1;



    cout << "What is student 1 name :";
    cin >> s2_name;
    cout << "His id: ";
    cin >> id_s2;
    cout << "His math exam grade: ";
    cin >> grade_s2;

    cout << "Students grades in math\n";
    cout << s1_name << "(With id " << id_s1 << ")" << "got grade:" << grade_s1 << el;
    cout << s2_name << "(With id " << id_s2 << ")" << "got grade:" << grade_s2 << el;

    cout << "Avgerage grade is: " << (grade_s1 + grade_s2) / 2;


}