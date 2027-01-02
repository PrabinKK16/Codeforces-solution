#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    string s;
    cin >> s;
 
    int cnt = 1;
    int len = 1;
 
    for (int i = 1; i < n; i++) {
        if (s[i] == s[i - 1]) cnt++;
        else cnt = 1;
        len = max(len, cnt);
    }
 
    cout << len + 1 << endl;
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