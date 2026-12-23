#include <bits/stdc++.h>
#define el "\n"
#define ll long long
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using namespace std;

int main() {
    fast;
    int start, end;
    cin >> start >> end;
    
    int sumOne_N =
        end * (end + 1) / 2;
    
    int sumStart_end =
        (end - start + 1) * (start + end) / 2;

    cout << "Sum of Numbers From 1 To 10 = " << sumOne_N << el;
    cout << "Sum of Numbers From " << start << " To " << end << " = " << sumStart_end << el;


}