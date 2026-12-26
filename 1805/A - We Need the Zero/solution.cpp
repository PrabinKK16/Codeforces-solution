#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> arr(n);
    int val = 0;
 
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        val = val ^ arr[i];
    }
 
    if (val == 0) {
        cout << 0 << endl;
    } else {
        if (n & 1) {
            cout << val << endl;
        } else {
            cout << -1 << endl;
        }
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