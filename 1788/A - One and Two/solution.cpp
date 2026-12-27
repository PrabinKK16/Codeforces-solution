#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> arr(n);
 
    int total = 0;
 
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        if (arr[i] == 2) total++;
    }
 
    int cnt = 0;
 
    for (int i = 0; i < n; i++) {
        if (arr[i] == 2) cnt++;
        if (2 * cnt == total) {
            cout << i + 1 << endl;
            return;
        }
    }
 
    cout << -1 << endl;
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