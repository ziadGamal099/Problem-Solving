#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    ll n;
    cin >> n;
    while (n--) {
        ll a, b, c, d;
        cin >> a >> b >> c >> d;
        if (a == b && b == c && c == d) {
            cout << "YES" << el;
        }
        else {
            cout << "NO" << el;
        }
    }
}