#include <bits/stdc++.h>
using namespace std;
 
void solve()
{
    int n;
    cin >> n;
 
    vector<int> arr(n);
    unordered_map<int, int> freq;
    int maxi = 0;
    int mini = INT_MAX;
 
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        freq[arr[i]]++;
        maxi = max(maxi, freq[arr[i]]);
    }
 
    for (const auto &it : freq)
    {
        mini = min(mini, it.second);
    }
 
    if (freq.size() > 2 || maxi - mini > 1)
    {
        cout << "NO" << endl;
        return;
    }
 
    cout << "YES" << endl;
}
 
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
 
    int t = 1;
    cin >> t;
 
    while (t--)
    {
        solve();
    }
 
    return 0;
}