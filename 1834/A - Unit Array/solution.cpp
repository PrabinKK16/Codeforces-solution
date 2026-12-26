#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> arr(n);
    int neg = 0;
    int pos = 0;
 
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        if (arr[i] == -1) neg++;
        else pos++;
    }
 
    int cnt = 0;
 
    if (neg > pos) cnt += (neg - pos + 1) / 2;
 
    pos += cnt;
    neg -= cnt;
 
    if (neg & 1) cnt++;
 
    cout << cnt << endl;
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