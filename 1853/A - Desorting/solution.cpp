#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> arr(n);
 
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
 
    if (!is_sorted(arr.begin(), arr.end())) {
        cout << 0 << endl;
        return;
    }
 
    int result = INT_MAX;
 
    for (int i = 1; i < n; i++) {
        int val = (arr[i] - arr[i - 1]) / 2 + 1;
        result = min(result, val);
    }
 
    cout << result << endl;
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