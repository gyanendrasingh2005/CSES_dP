#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int mod=1e9+7;

int solve(vector<int>&a,int n,int target,int i,vector<vector<int>>&dp)
{
    if(target==0) return 1;
    if(i==n || target<0) return 0;

    if(dp[i][target]!=-1)
        return dp[i][target];

    int in = solve(a,n,target-a[i],i+1,dp);
    int ex = solve(a,n,target,i+1,dp);

    return dp[i][target] = (in + ex) % mod;
}

signed main()
{
    int n;
    cin>>n;

    int sum = n*(n+1)/2;

    if(sum%2){
        cout<<0<<endl;
        return 0;
    }

    vector<int>a(n);
    for(int i=0;i<n;i++) a[i]=i+1;

    int target = sum/2;

    vector<vector<int>> dp(n+1, vector<int>(target+1, -1));

    int ans = solve(a,n,target,0,dp);

    cout << (ans * ((mod+1)/2)) % mod << endl;
}