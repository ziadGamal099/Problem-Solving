#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    const int size = 500 + 1;
    int n; cin >> n;
    int freq[size]{ 0 };
    
    for (int i = 0; i < n; i++) {
        int value; cin >> value;
        freq[value]++;
    }

    for (int i = 0; i < size; i++) {
        while (freq[i]) {
            cout << i << " ";
            --freq[i];
        }
    }
}