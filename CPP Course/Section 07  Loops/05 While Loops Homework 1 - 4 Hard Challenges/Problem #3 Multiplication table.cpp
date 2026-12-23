#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    short n, m; cin >> n >> m;
    int i = 1;
    while (i <= n) {
        int j = 1;
        while (j <= m) {
            cout << i << " x " << j << " = " << i * j<<el;
            j++;
        }
        i++;
    }

}