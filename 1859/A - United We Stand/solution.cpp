#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> arr(n);
 
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
 
    sort(arr.begin(), arr.end());
 
    vector<int> b, c;
 
    b.push_back(arr[0]);
 
    for (int i = 1; i < n; i++) {
        if (arr[i] == b[0]) {
            b.push_back(arr[i]);
        } else {
            c.push_back(arr[i]);
        }
    }
 
    if (c.empty()) {
        cout << -1 << endl;
        return;
    }
 
    cout << b.size() << " " << c.size() << endl;
 
    for (int i = 0; i < b.size(); i++) {
        cout << b[i] << " ";
    }
 
    cout << endl;
 
    for (int i = 0; i < c.size(); i++) {
        cout << c[i] << " ";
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