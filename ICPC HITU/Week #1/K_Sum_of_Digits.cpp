#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    ll n, sum = 0;
    cin >> n;
    while (n) {
        int digts = n % 10;
        sum += digts;
        n /= 10;
    }
    cout << sum;
}
