#include<bits/stdc++.h>
using namespace std;

#define int long long
const int mod = 1e9+7;

signed main()
{
    int n;
    cin >> n;

    vector<int>a(n);
    for(int i=0;i<n;i++)
        cin >> a[i];

    vector<int>dp(n,1);

    for(int i=1;i<n;i++)
    {
        for(int j=0;j<i;j++)
        {
            if(a[i] > a[j])  
            {
                dp[i] = (dp[i] + dp[j]) % mod;
            }
        }
    }

    int ans = 0;
    for(auto it:dp)
        ans = (ans + it) % mod;

    cout << ans << endl;
}