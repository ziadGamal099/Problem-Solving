#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    ll n;
    cin >> n;

    ll minutes = n / 60;
    ll hours = minutes / 60;

    minutes %= 60;
    ll seconds = n % 60;

    cout << hours << " " << minutes << " " << seconds;
}
