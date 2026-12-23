#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    short n; cin >> n;
    short sum = 0;
    while (n--) {
        string s; cin >> s;
        if (s[0] == '+' || s[2] == '+') {
            sum++;
        }
        else if (s[0] == '-' || s[2] == '-') {
            sum--;
        }

    }
    cout << sum;
}
