#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int n;
    cin >> n;
    int num[n];
    for (int i = 0; i < n; i++) {
        cin >> num[i];
    }
    int q;
    cin >> q;
    while (q--) {
        int test; cin >> test;
        int idx = -1;
        for (int i = 0; i < n; i++) {
            if (num[i] == test) {
                idx = i;
            }
        }
        cout << idx << el;
    }
}