#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    /*
    looping 1 to n ,
    and get the i and make temp var ,
    sum digit and comper if (temp >= a && temp <= b)
    res+=i;
     */

    int n, a, b; cin >> n >> a >> b;
    int result{ 0 };

    for (int i = a; i <= n; i++) {
        int temp{ i }, digits_sum{ 0 };
        while (temp) {
            digits_sum += temp % 10;
            temp /= 10;
        }
        if (digits_sum >= a && digits_sum <= b) {
            result += i;
        }
    }
    cout << result;

}