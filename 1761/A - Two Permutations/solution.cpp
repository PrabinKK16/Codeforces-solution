#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n, a, b;
    cin >> n >> a >> b;
 
    if ((n == a && a == b) || n - (a + b) >= 2) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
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