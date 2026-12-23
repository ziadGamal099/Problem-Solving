#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int odd_sum = 0, even_sum = 0;
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            odd_sum += arr[i];
        }
        else {
            even_sum += arr[i];
        }

    }

    cout << even_sum << " " << odd_sum;
}