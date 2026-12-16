#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> arr(n);
 
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
 
    vector<int> output;
    output.push_back(arr[0]);
 
    for (int i = 1; i < n; i++) {
        if (arr[i - 1] == 1)
            output.push_back(arr[i]);
        else {
            output.push_back(1);
            output.push_back(arr[i]);
        }
    }
 
    int m = output.size();
    cout << m << endl;
 
    for (int i = 0; i < m; i++) {
        cout << output[i] << " ";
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