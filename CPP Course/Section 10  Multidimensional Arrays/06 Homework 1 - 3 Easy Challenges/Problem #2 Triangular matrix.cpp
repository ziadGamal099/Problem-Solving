#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int n;
    cin >> n;
    int matrix[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }

    int lower = 0, upper = 0;

    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            lower += matrix[j][i];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            upper += matrix[i][j];
        }
    }
    cout << lower << "\n" << upper;
}

