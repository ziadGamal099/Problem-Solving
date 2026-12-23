#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int t;
    cin >> t;
    while (t--) {
        int n; cin >> n;
        int mn = INT_MAX;
        while (n--) {
            int num;cin >> num;
            if (mn > num) {
                mn = num;
            }

        }
        cout << mn << el;
    }
}