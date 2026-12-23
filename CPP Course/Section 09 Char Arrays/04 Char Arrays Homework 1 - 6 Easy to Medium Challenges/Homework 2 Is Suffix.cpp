#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    string str, suffix;
    cin >> str >> suffix;
    
    if (suffix.length() > str.length()) {
        cout << "NO";
        return 0;
    }
    
    short start{(str.size() - suffix.length()) };
    
    for (int i = suffix.length()-1 ; i >= 0 ; --i) {
        if (!(str[i + start] == suffix[i])) {
            cout << "NO";
            return 0;
        }
    }
      cout << "YES";
} 