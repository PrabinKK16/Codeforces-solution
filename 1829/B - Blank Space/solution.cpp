#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> arr(n);
 
    for (int i = 0; i < n; i++) cin >> arr[i];
 
    int result = 0;
    int cnt = 0;
 
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) cnt++;
        else cnt = 0;
        result = max(result, cnt);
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