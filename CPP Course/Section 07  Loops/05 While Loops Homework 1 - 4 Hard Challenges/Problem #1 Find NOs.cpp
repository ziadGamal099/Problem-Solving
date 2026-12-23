#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    short n;
    cin >> n;

    int i = 0;
    while (i < n) {
        string str;
        cin >> str;
        if (str == "NO" || str == "ON" || str == "No" || str == "On" ||
            str == "no" || str == "on" || str == "nO" || str == "oN")
            cout << str << " ";
        i++;
    }
}