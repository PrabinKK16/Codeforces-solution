#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n;
    cin >> n;
 
    long long result = 0;
 
    if (n < 10) {
        cout << n << endl;
        return;
    }
 
    long long val = 10;
 
    while (n >= val) {
        result += 9;
        val = val * 10;
    }
 
    val /= 10;
    result += n / val;
 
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