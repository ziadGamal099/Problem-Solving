#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    short n, i = 3; cin >> n;

    while (n) {
        if (i % 4 != 0) {
            cout << i << " ";
            --n;
        }
        i += 3;
    }

}