#include<bits/stdc++.h>
#define int long long 
using namespace std;

signed main(){

    int l,b;
    cin>>l>>b;

    vector<vector<int>> dp(l+1, vector<int>(b+1, 1e18));

    for(int i=1;i<=l;i++)
    {
        for(int j=1;j<=b;j++)
        { 
            // if already square 
            if(i==j)
            {
                dp[i][j]=0;
                continue;
            }

            // vertical cuts
            for(int k=1;k<j;k++)
            {
                dp[i][j]=min(dp[i][j], dp[i][k] + dp[i][j-k] + 1);
            }

            // horizontal cuts
            for(int k=1;k<i;k++)
            {
                dp[i][j]=min(dp[i][j], dp[k][j] + dp[i-k][j] + 1);
            }
        }
    }

    cout<<dp[l][b]<<endl;
}