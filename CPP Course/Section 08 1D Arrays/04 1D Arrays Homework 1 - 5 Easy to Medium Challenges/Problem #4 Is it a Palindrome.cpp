#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int n;
    cin >> n;
    int num[n];
    for (int i = 0; i < n; i++) {
        cin >> num[i];
    }


    bool is_palindrome = true;
    for (int i = 0; i < n / 2; i++) {
        if (num[i] != num[n - 1 - i]) {
            is_palindrome = false;
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";
}