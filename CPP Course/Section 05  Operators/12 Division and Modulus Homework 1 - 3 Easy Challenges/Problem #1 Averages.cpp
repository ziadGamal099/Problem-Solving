#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    short n; cin >> n;

    int arr[n], avg = 0;
    float sum_3 = 0, sum_2 = 0;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];

        avg += arr[i],
            sum_3 = arr[0] + arr[1] + arr[2],
            sum_2 = arr[3] + arr[4];
    }

    cout << avg / n << el;
    cout << sum_3 / sum_2 << el;
    cout << ((sum_3) / 3) / ((sum_2) / 2) << el;


}