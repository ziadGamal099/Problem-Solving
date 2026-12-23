#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int n;
    cin >> n;
    int num[n], Frequency[9 + 1]{ 0 };
    for (int i = 0; i < n; i++) {
        cin >> num[i];
        int temp = num[i];
        if (temp == 0) {
            Frequency[0]++;
        }
        while (temp) {
            int digit = num[i] % 10;
            Frequency[digit]++;
            temp = num[i] / 10;
        }
    }

    for (int i = 0; i <= 9; i++) {
        cout << i << " " << Frequency[i] << el;
    }

}