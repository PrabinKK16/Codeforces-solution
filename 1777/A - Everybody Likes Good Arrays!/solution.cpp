#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> arr(n);
 
    for (int i = 0; i < n; i++) cin >> arr[i];
 
    int result = 0;
    int cnt = 1;
 
    for (int i = 1; i < n; i++) {
        if ((arr[i] & 1) == (arr[i - 1] & 1)) cnt++;
        else {
            if (cnt > 0) {
                result += cnt - 1;
                cnt = 1;
            }
        }
    }
 
    if (cnt > 0) {
        result += cnt - 1;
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