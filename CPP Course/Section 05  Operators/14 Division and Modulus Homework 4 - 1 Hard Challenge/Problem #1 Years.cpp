#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int days;
    cin >> days;
    int total_years = days / 360, days %= 360;
    int total_months = days / 30, days %= 30;
   
    cout << total_years << " " << total_months << " " << days;


}