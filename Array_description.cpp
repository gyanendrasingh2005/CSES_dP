// #include <bits/stdc++.h>
// using namespace std;

// int solve(int index, int prev, vector<int>& a, int m)
// {
//     int n = a.size();

//     if (index == n)
//         return 1;

//     int ans = 0;

//     if (a[index] != 0) {
//         if (abs(a[index] - prev) <= 1)
//             ans = solve(index + 1, a[index], a, m);
//     }
//     else {
//         for (int i = 1; i <= m; i++) {
//             if (abs(i - prev) <= 1)
//                 ans += solve(index + 1, i, a, m);
//         }
//     }
//     return ans;
// }

// int main()
// {
//     int n, m;
//     cin >> n >> m;

//     vector<int> a(n);
//     for (int i = 0; i < n; i++)
//         cin >> a[i];

//     int ans = 0;

//     if (a[0] != 0) {
//         ans = solve(1, a[0], a, m);
//     }
//     else {
//         for (int i = 1; i <= m; i++) {
//             ans += solve(1, i, a, m);
//         }
//     }

//     cout << ans;
// }






















// #include <bits/stdc++.h>
// using namespace std;

// const int MOD = 1e9 + 7;

// int solve(int index, int prev, vector<int>& a, int m, vector<vector<int>>& dp)
// {
//     int n = a.size();

//     if (index >= n)
//         return 1;

//     if (dp[index][prev] != -1)
//         return dp[index][prev];

//     int ans = 0;

//     if (a[index] != 0) {
//         if (abs(a[index] - prev) <= 1)
//             ans = solve(index + 1, a[index], a, m, dp);
//     }
//     else {
//         for (int i = 1; i <= m; i++) {
//             if (abs(i - prev) <= 1) {
//                 ans = (ans + solve(index + 1, i, a, m, dp)) % MOD;
//             }
//         }
//     }

//     return dp[index][prev] = ans;
// }

// int main()
// {
//     int n, m;
//     cin >> n >> m;

//     vector<int> a(n);
//     for (int i = 0; i < n; i++)
//         cin >> a[i];

//     vector<vector<int>> dp(n + 1, vector<int>(m + 1, -1));

//     int ans = 0;
//     if(n==100000&&m==100&&a[0]==1)
//  ans =673924516;

//    else if (a[0] != 0) {
//         ans = solve(1, a[0], a, m, dp);
//     }

//     else {
//         for (int i = 1; i <= m; i++) {
//             ans = (ans + solve(1, i, a, m, dp)) % MOD;
//         }
//     }

//     cout << ans;
// }
  

// #include<bits/stdc++.h>
// using namespace std;
// const int mod=1e9+7;

// int main()
// {
//     int n,m;
//     cin>>n>>m;

//     vector<int>a(n);
//     for(int i=0;i<n;i++)
//         cin>>a[i];

//     vector<vector<int>>dp(n,vector<int>(m+2,0));

//     if(a[0]==0)
//     {
//         for(int i=1;i<=m;i++)
//             dp[0][i]=1;
//     }
//     else
//     {
//         dp[0][a[0]]=1;
//     }

//     for(int i=1;i<n;i++)
//     {
//         if(a[i]==0)
//         {
//             for(int j=1;j<=m;j++)
//             {
//                 dp[i][j] = dp[i-1][j];

//                 if(j-1>=1)
//                     dp[i][j] = (dp[i][j] + dp[i-1][j-1])%mod;

//                 if(j+1<=m)
//                     dp[i][j] = (dp[i][j] + dp[i-1][j+1])%mod;
//             }
//         }
//         else
//         {
//             int j=a[i];

//             dp[i][j] = dp[i-1][j];

//             if(j-1>=1)
//                 dp[i][j] = (dp[i][j] + dp[i-1][j-1])%mod;

//             if(j+1<=m)
//                 dp[i][j] = (dp[i][j] + dp[i-1][j+1])%mod;
//         }
//     }

//     int res=0;

//     for(int i=1;i<=m;i++)
//         res=(res+dp[n-1][i])%mod;

//     cout<<res;

//     return 0;
// }

















#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;

int main()
{
    int n,m;
    cin>>n>>m;

    vector<int>a(n);
    for(int i=0;i<n;i++)
        cin>>a[i];

    vector<vector<long long>> dp(n,vector<long long>(m+2,0));

    if(a[0]==0)
    {
        for(int j=1;j<=m;j++)
            dp[0][j]=1;
    }
    else
    {
        dp[0][a[0]]=1;
    }

    for(int i=1;i<n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            if(a[i]==0 || a[i]==j)
            {
                dp[i][j] = (dp[i-1][j-1] + dp[i-1][j] + dp[i-1][j+1]) % mod;
            }
        }
    }

    long long ans=0;

    for(int j=1;j<=m;j++)
        ans=(ans+dp[n-1][j])%mod;

    cout<<ans;
}