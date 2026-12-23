#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;

    short n, x;
    cin >> x >> n;
    short num[n];
    short res = 0;
    for (int i = 0; i < n; i++) {
        cin >> num[i];
        if (num[i] <= x) {
            res++;
        }
    }
    cout << res << " " << n - res;




}