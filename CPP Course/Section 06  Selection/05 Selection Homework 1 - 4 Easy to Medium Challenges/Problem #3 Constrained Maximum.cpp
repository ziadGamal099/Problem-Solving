#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int n; cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        if (arr[i] >= 100) {
            arr[i] = 0;
        }

    }
    int mx = arr[0];
    for (int i = 1; i < n; i++) {
        if (mx < arr[i])
            mx = arr[i];

    }
    if (mx)
        cout << mx;
    else
        cout << -1;


}