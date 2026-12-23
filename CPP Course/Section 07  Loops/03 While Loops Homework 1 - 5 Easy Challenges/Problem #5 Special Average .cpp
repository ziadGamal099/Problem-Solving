#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int n;
    cin >> n;
    int i = 1;
    int even_sum = 0, cnt_even = 0,
        odd_sum = 0, cnt_odd = 0;

    while (n--) {
        int num;
        cin >> num;
        if (i % 2 == 0) 
            even_sum += num, cnt_even++;
        else 
            odd_sum += num, cnt_odd++;
        i++;
    }
    cout << odd_sum / cnt_odd << " " << even_sum / cnt_even;

}