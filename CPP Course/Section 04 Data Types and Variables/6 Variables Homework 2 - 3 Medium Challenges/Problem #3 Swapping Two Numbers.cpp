#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int num1, num2, temp = -1;
    cin >> num1 >> num2;

    temp = num1,
        num1 = num2,
        num2 = temp;

    cout << num1 << " " << num2;
}