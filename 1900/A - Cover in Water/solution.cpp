#include <bits/stdc++.h>
using namespace std;
 
void solve()
{
    int n;
    cin >> n;
 
    string s;
    cin >> s;
 
    int result = 0;
    int cnt = 0;
 
    for (int i = 0; i < n; i++)
    {
        char ch = s[i];
        if (ch == '.')
            cnt++;
        else
        {
            if (cnt > 2)
            {
                cout << 2 << endl;
                return;
            }
            else
            {
                result += cnt;
            }
            cnt = 0;
        }
    }
 
    if (cnt > 2)
    {
        cout << 2 << endl;
        return;
    }
    else
    {
        result += cnt;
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