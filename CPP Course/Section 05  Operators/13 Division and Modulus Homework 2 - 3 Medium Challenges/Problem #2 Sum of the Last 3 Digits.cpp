#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int n;
    cin >> n;

    int digt1 = n % 10, n /= 10;
    int digt2 = n % 10, n /= 10;
    int digt3 = n % 10, n /= 10;

    int res = digt1 + digt2 + digt3;
    cout << res;


}