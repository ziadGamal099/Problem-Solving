#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    short n; cin >> n;
    int i = 0;
    while (i <= n) {
        if (i % 8 == 0 ||
            i % 3 == 0 && i % 4 == 0) {
            cout << i << " ";
        }
        i++;
    }

}