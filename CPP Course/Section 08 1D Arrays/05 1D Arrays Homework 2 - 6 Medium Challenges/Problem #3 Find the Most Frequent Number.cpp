#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    const int size = 500 + 270 + 1;
    int n; cin >> n;
    int num, freq[size]{ 0 };
    for (int i = 0; i < n; i++) {
        cin >> num;
        num += 500;
        freq[num]++;

    }
    int pos = 0;
    for (int i = 0; i < size; i++) {
        if (freq[pos] < freq[i])
            pos = i;
    }

    cout << pos - 500
        << " is repeated " << freq[pos]
        << " times: the most frequent number in the array";
}