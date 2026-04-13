#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main()
{
    int n,x; 
    cin>>n>>x;

    vector<int>w(n);
    for(int i=0;i<n;i++) cin>>w[i];

    int N=1<<n;
    const int INF=1e18;

    vector<pair<int,int>> dp(N,{INF,INF});
    dp[0]={1,0};

    for(int mask=0;mask<N;mask++){
        if(dp[mask].first==INF) continue;

        int r=dp[mask].first;
        int wt=dp[mask].second;

        for(int i=0;i<n;i++){
            if(mask&(1<<i)) continue;

            int nmask=mask|(1<<i);

            if(wt+w[i]<=x)
                dp[nmask]=min(dp[nmask], make_pair(r,wt+w[i]));
            else
                dp[nmask]=min(dp[nmask], make_pair(r+1,w[i]));
        }
    }

    cout<<dp[N-1].first;
    return 0;
}