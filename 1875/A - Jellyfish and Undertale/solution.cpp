#include <bits/stdc++.h>
using namespace std;
 
void solve()
{
    unsigned long long a, b, n;
    cin >> a >> b >> n;
 
    vector<long long> arr(n);
    unsigned long long result = b - 1;
 
    for (int i = 0; i < n - 1; i++)
    {
        cin >> arr[i];
        if (arr[i] + 1 <= a)
        {
            result += arr[i];
        }
        else
        {
            result += a - 1;
        }
    }
    
    cin >> arr[n - 1];
 
    if (arr[n - 1] + 1 <= a)
    {
        result += arr[n - 1] + 1;
    }
    else
    {
        result += a;
    }
 
    cout << result << endl;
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