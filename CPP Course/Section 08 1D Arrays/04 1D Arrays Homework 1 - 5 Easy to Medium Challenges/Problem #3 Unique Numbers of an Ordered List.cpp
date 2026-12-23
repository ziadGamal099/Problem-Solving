#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int n;
    cin >> n;
    int last_value{ -1 };
    for (int i = 0; i < n; i++) {
        int value; cin >> value;
        if (value != last_value) {
            cout << value << " ";
        }
        last_value = value;
    }


}