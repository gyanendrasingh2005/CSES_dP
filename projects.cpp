// #include<bits/stdc++.h>
// #define int long long
// using namespace std;

// int solve(vector<pair<pair<int,int>,int>>&p,int n,int i,vector<int>&dp,vector<int>&s)
// {
//     if(i>=n) return 0;

//     if(dp[i]!=-1) return dp[i];

//     int j=lower_bound(s.begin(),s.end(),p[i].first.second+1)-s.begin();

//     int in=p[i].second+solve(p,n,j,dp,s);

//     int ex=solve(p,n,i+1,dp,s);

//     return dp[i]=max(in,ex);
// }

// signed main()
// {
//     ios::sync_with_stdio(0);
//     cin.tie(0);

//     int n;
//     cin>>n;

//     vector<pair<pair<int,int>,int>>p(n);

//     for(int i=0;i<n;i++)
//         cin>>p[i].first.first>>p[i].first.second>>p[i].second;

//     sort(p.begin(),p.end());

//     vector<int>s(n);
//     for(int i=0;i<n;i++) s[i]=p[i].first.first;

//     vector<int>dp(n,-1);

//     cout<<solve(p,n,0,dp,s);
// }































#include<bits/stdc++.h>
using namespace std;
int solve(vector<pair<pair<int,int>,int>>&p,vector<int>&s,int index,int n,vector<int>&dp)
{
       // base case 
       if(index>=n)
       return 0;
       

       if(dp[index]!=-1)
       return dp[index];


       int j=lower_bound(s.begin(),s.end(),p[index].first.second+1)-s.begin();
       
       int in=p[index].second+solve(p,s,j,n,dp);
       int ex=solve(p,s,index+1,n,dp);

       return  dp[index]=max(in,ex);
}

int main()
{    
       int n;
       cin>>n;
     vector<pair<pair<int,int>,int>>p(n);

     for(int i=0;i<n;i++)
     cin>>p[i].first.first>>p[i].first.second>>p[i].second;
     sort(p.begin(),p.end());

     vector<int>s(n);

     for(int i=0;i<n;i++)
     {
        s[i]=p[i].first.first;
     }
     vector<int>dp(n+1,-1);

   
     int ans=solve(p,s,0,n,dp);
     cout<<ans<<endl;


    return 0;

}