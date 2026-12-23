#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    short a, b;cin >> a >> b;

    if (!(a % 2 == 0) && !(b % 2 == 0))
        cout << a * b;
    else if ((a % 2 == 0) && (b % 2 == 0))
        cout << a / b;
    else if (!(a % 2 == 0) && (b % 2 == 0))
        cout << a + b;
    else
        cout << a - b;
}