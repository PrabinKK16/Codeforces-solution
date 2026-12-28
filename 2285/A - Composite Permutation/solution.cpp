#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    if (n <= 3) {
        cout << -1 << endl;
        return;
    }
 
    vector<int> arr(n, -1);
    
    if (n % 2 == 0) {
        arr[n - 1] = 1;
    } else {
        arr[n - 2] = 1;
    }
 
    int val = 4;
 
    for (int i = 0; i < n && val <= n; i++) {
        arr[i] = val;
        val++;
    }
 
    val = 2;
 
    for (int i = 0; i < n; i++) {
        if (arr[i] == -1) {
            cout << val << " ";
            val++;
        } else {
            cout << arr[i] << " ";
        }
    }
 
    cout << endl;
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