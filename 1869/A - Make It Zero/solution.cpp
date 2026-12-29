#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> arr(n);
    int value = 0;
 
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        value = value ^ arr[i];
    }
 
    if (value == 0) {
        cout << 1 << endl;
        cout << 1 << " " << n << endl;
    } else {
        if (n % 2 == 0) {
            cout << 2 << endl;
            cout << 1 << " " << n << endl;
            cout << 1 << " " << n << endl;
        } else {
            cout << 4 << endl;
            cout << 1 << " " << n - 1 << endl;
            cout << 1 << " " << n - 1 << endl;
            cout << 2 << " " << n << endl;
            cout << 2 << " " << n << endl;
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