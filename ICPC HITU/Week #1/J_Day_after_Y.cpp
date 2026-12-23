#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int n, y;
    cin >> n >> y;
    ll res = (n + y) % 7;
    cout << res;
}

