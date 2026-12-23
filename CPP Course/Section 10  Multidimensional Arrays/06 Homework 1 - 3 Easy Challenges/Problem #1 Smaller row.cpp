#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int n, m;
    cin >> n >> m;

    int matrix[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }
    short queries; cin >> queries;
    while (queries--) {
        int r1, r2;
        cin >> r1 >> r2;
        r1--, r2--;

        bool is_smaller = true;
        for (int j = 0; j < m; j++) {
            if (!(matrix[r1][j] < matrix[r2][j])) {
                is_smaller = false;
            }
        }
        if (is_smaller)
            cout << "YES" << el;
        else
            cout << "NO" << el;
    }

}