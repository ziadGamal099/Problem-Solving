#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    short n; cin >> n;
    for (int i = 0; i < n; i++) {
        int t;
        cin >> t;
        short res = 0;
        int num, pos = 1;
        for (int j = 0; j < t; j++) {
            cin >> num;
            res += pow(num, pos);
            pos++;

        }
        cout << res << el;

    }



}