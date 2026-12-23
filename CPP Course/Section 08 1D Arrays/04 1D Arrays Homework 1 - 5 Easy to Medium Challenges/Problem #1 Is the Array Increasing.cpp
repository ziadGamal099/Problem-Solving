#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int n; cin >> n;
    int num[n];
    for (int i = 0; i < n; i++) {
        cin >> num[i];
    }

    bool Increasing = true;
    for (int i = 1; i < n; i++) {
        if (!(num[i] >= num[i - 1])) {
            Increasing = false;
        }
    }


    if (Increasing)
        cout << "YES";
    else
        cout << "NO";
}