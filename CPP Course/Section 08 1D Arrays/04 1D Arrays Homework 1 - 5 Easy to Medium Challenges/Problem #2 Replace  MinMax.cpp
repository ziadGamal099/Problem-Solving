#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int n; cin >> n;
    int num[n];
    for (int i = 0; i < n; i++) {
        cin >> num[i];
    }

    int mn = num[0], mx = num[0];

    for (int i = 0; i < n; i++) {
        if (num[i] < mn)
            mn = num[i];
        if (num[i] < mx)
            mx = num[i];
    }

 
    for (int i = 0; i < n; i++) {
        if (num[i] == mn)
            num[i] = mx;
        else if (num[i] == mx)
            num[i] = mn;
        cout << num[i] << " ";
    }


}