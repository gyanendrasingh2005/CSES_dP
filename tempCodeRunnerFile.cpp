#include<bits/stdc++.h>
#define int long long 
using namespace std;
signed main(){

      int l,b;
      cin>>l>>b;

      vector<vector<int>>dp(l+1,vector<int>(b+1));
      for(int i=1;i<=l;i++)
      {
        for(int j=1;j<=b;j++)
        { 

            // if already square 
            if(i==j)
            {
                dp[i][j]=0;
            }

            // 
            for(int k=1;k<l;k++)
            {
                dp[i][j]=min(dp[i][j],dp[i][k]+dp[j-k][i]+1);

            }
               for(int k=1;k<b;k++)
            {
                dp[i][j]=min(dp[i][j],dp[k][j]+dp[i-k][j]+1);
                
            }
        }
      }
      int ans=dp[l][b];
      cout<<ans<<endl;

}