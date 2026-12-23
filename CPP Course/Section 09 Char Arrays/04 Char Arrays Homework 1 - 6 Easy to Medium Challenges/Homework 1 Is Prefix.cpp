#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    string str, prefix;
    cin >> str >> prefix;
    if (prefix.length() > str.length()) {
        cout << "NO";
        return 0;
    }
    for (int i = 0; i < prefix.length(); i++) {
        if ((str[i] != prefix[i])) {
            cout << "NO";
            return 0;
        }

    }
    cout << "YES";

} 