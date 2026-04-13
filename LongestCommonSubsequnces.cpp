// #include<bits/stdc++.h>
// using namespace std;
// int solve(vector<int>&a,vector<int>&b,int i, int j)
// {
//     // base case
//     if(i==0||j==0)
//     return 0;

//     // 
//     if(a[i]==b[j])
//     {
//         return 1+solve(a,b,i-1,j-1);
//     }
//     else
//     return max(solve(a,b,i-1,j),solve(a,b,i,j-1));
// }
// int main()
// {
//     int n;
//     cin>>n;
//     int m;cin>>m;
//     vector<int>a(n);
//     vector<int>b(m);
//     for(int i=0;i<n;i++)
//     cin>>a[i];
//     for(int j=0;j<m;j++)
//     {
//         cin>>b[j];

//     }
//     int ans=solve(a,b,n-1,m-1);
//     cout<<ans<<endl;

// }


// #include<bits/stdc++.h>
// using namespace std;

// int dp[1000][1000];

// int solve(vector<int>&a,vector<int>&b,int i,int j)
// {
//     if(i==0||j==0)
//         return 0;

//     if(dp[i][j]!=-1)
//         return dp[i][j];

//     if(a[i-1]==b[j-1])
//         return dp[i][j]=1+solve(a,b,i-1,j-1);
//     else
//         return dp[i][j]=max(solve(a,b,i-1,j),solve(a,b,i,j-1));
// }

// int main()
// {
//     memset(dp,-1,sizeof(dp));

//     int n,m;
//     cin>>n>>m;

//     vector<int>a(n),b(m);

//     for(int i=0;i<n;i++)
//         cin>>a[i];

//     for(int i=0;i<m;i++)
//         cin>>b[i];

//     cout<<solve(a,b,n,m)<<endl;
// }



// #include<bits/stdc++.h>
// using namespace std;


// int main()
// {
//     int n,m;
//     cin>>n>>m;

//     vector<int>a(n),b(m);

//     for(int i=0;i<n;i++)
//         cin>>a[i];

//     for(int i=0;i<m;i++)
//         cin>>b[i];
//         vector<vector<long long>>dp(n+1,vector<long long>(m+1));

//     for(int i=0;i<=m;i++)
//         dp[0][i]=0;

//     for(int i=0;i<=n;i++)
//         dp[i][0]=0;

//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=m;j++)
//         {
//             if(a[i-1]==b[j-1])
//                 dp[i][j]=1+dp[i-1][j-1];
//             else
//                 dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
//         }
//     }

//     // for(int i=0;i<=n;i++)
//     // {
//     //     for(int j=0;j<=m;j++)
//     //         cout<<dp[i][j]<<" ";
//     //     cout<<endl;
//     // }
//     vector<int>ans;
//     int i=n;
//     int j=m;
//     // staring from the bottom right corner 
//     while(i>0&&j>0)
//     {
//         if(a[i-1]==b[j-1])
//         {
//             ans.push_back(a[i-1]);
//             i--;
//             j--;
//         }
//         else if(dp[i-1][j]>dp[i][j-1])
//         i--;
//         else
//         j--;

//     }
//      cout<<dp[n][m]<<endl;
//     reverse(ans.begin(),ans.end());
//     for(auto it:ans)
//     cout<<it<<" ";


   
// }





#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin>>n>>m;

    vector<int>a(n),b(m);

    for(int i=0;i<n;i++)
        cin>>a[i];

    for(int i=0;i<m;i++)
        cin>>b[i];

    vector<int>prev(m+1,0),cur(m+1,0);

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            if(a[i-1]==b[j-1])
            cur[j]=1+prev[j-1];
            else
            cur[j]=max(cur[j-1],prev[j]);
        }
    }
    cout<<prev[m]<<endl;