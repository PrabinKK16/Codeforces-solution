#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    unsigned long long n, k;
    cin >> n >> k;
 
    if ((n - k) % 2 == 0 || n % k == 0 || n % 2 == 0) {
        cout << "YES" << endl;
    } else {
        cout << "No" << endl;
    }
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
 
    int t = 1;
    cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}