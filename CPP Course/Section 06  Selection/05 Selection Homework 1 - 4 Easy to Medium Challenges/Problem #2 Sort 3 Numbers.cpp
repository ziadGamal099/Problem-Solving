#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int a, b, c; cin >> a >> b >> c;
    int temp = 0;
    if (b > c) {
        temp = b;
        b = c;
        c = temp;
    }

    if (a > b) {
        temp = a;
        a = b;
        b = temp;
        if (b > c) {
            temp = b;
            b = c;
            c = temp;
        }
    }

    cout << a << " " << b << " " << c;





}