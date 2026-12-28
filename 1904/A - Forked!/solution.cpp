#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int a, b;
    cin >> a >> b;
 
    int xk, yk;
    cin >> xk >> yk;
 
    int xq, yq;
    cin >> xq >> yq;
 
    set<pair<int, int>> st;
 
    int drow[8] = {a, a, -a, -a, b, b, -b, -b};
    int dcol[8] = {b, -b, b, -b, a, -a, a, -a};
 
    for (int i = 0; i < 8; i++) {
        int nrow = xk + drow[i];
        int ncol = yk + dcol[i];
        st.insert(make_pair(nrow, ncol));
    }
 
    int cnt = 0;
 
    for (int i = 0; i < 8; i++) {
        int nrow = xq + drow[i];
        int ncol = yq + dcol[i];
        if (st.find(make_pair(nrow, ncol)) != st.end()) {
            cnt++;
        }
    }
 
    if (a == b) {
        cout << cnt / 2 << endl;
    } else {
        cout << cnt << endl;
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