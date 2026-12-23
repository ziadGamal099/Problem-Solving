#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int n;
    cin >> n;
    if (n < 999) {
        cout << 0;
    }
    else {
        int res = (n / 1000) % 10;
        cout << res;
    }

}