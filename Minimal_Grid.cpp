// #include<bits/stdc++.h>
// #define int long long 
// using namespace std;

// vector<vector<string>> dp;

// string solve(vector<string>&s,int i,int j)
// {
//     // base case
//     if(i==0 && j==0)
//     {
//         string ans="";
//         ans += s[0][0];
//         return ans;
//     }

//     // out of bounds
//     if(i<0 || j<0)
//         return string(1000, 'z');

//     // memoization
//     if(dp[i][j] != "#")
//         return dp[i][j];

//     // recursive calls
//     string in = solve(s,i-1,j);
//     string ex = solve(s,i,j-1);

//     // choose best
//     string best = min(in, ex);

//     // 🔥 FIX: append current instead of prepend
//     string ans = best;
//     ans += s[i][j];

//     return dp[i][j] = ans;
// }

// signed main()
// {
//     int n;
//     cin>>n;

//     vector<string> s(n);
//     for(int i=0;i<n;i++)
//         cin>>s[i];

//     dp.assign(n, vector<string>(n, "#"));

//     string ans = solve(s,n-1,n-1);

//     cout<<ans<<endl;

//     return 0;
// }















































#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main()
{
    int n;
    cin >> n;

    vector<string> s(n);
    for(int i=0;i<n;i++)
        cin >> s[i];

    vector<vector<string>> dp(n, vector<string>(n));

    // base case
    dp[0][0] = "";
    dp[0][0] += s[0][0];

    // first row
    for(int j=1;j<n;j++)
    {
        dp[0][j] = dp[0][j-1];
        dp[0][j] += s[0][j];
    }

    // first column
    for(int i=1;i<n;i++)
    {
        dp[i][0] = dp[i-1][0];
        dp[i][0] += s[i][0];
    }

  
    for(int i=1;i<n;i++)
    {
        for(int j=1;j<n;j++)
        {
            string top = dp[i-1][j];
            string left = dp[i][j-1];

            string best = min(top, left);

            dp[i][j] = best;
            dp[i][j] += s[i][j];
        }
    }

    cout << dp[n-1][n-1] << endl;

    return 0;
}