#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n, k;
    cin >> n >> k;
 
    vector<int> arr(n);
 
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
 
    if (n == 1) {
        cout << 0 << endl;
        return;
    }
 
    sort (arr.begin(), arr.end());
    int cnt = 1;
    int len = 1;
 
    for (int i = 1; i < n; i++) {
        if (arr[i] - arr[i - 1] <= k) cnt++;
        else cnt = 1;
        len = max(len, cnt);
    }
 
    cout << n - len << endl;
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