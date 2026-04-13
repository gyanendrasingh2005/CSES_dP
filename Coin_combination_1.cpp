
// #include<bits/stdc++.h>
// using namespace std;
//   int solve(int target,int n,vector<int>&a,int index,vector<vector<int>>&dp)
//   {
//         // base case 
//            if(index==0)
//            {
//                if (target % a[0] == 0) return target / a[0];
//                else return 1e9;
//            }


//            if(dp[index][target]!=-1)
//            return dp[index][target];


//         int in=1e9;
//         if(target>=a[index])
//         {
//           in=1+solve(target-a[index],n,a,index,dp);
//         }
//        int  ex=solve(target,n,a,index-1,dp);
//         return  dp[index][target]=min(in,ex);
//   }
// int main()
// {
//       int n;
//       cin>>n;
//       int target;
//     cin>>target;
//       vector<int>a(n);
//       for(int i=0;i<n;i++)
//       {
//         cin>>a[i];
//       }
//       vector<vector<int>>dp(n+1,vector<int>(target+1,-1));
//       int  ans=solve(target,n,a,n-1,dp);
//       if(ans==1e9)
//       cout<<-1;
//       else
//       cout<< ans;


// }











#include<bits/stdc++.h>
using namespace std;

int solve(int target, int n, vector<int>& a, int index, vector<vector<int>>& dp)
{
    // base case: using only coin a[0]
    for (int j = 0; j <= target; j++) {
        if (j % a[0] == 0)
            dp[0][j] = j / a[0];
        else
            dp[0][j] = 1e9;
    }

    // DP transitions start from i = 1
    for (int i = 1; i < n; i++) {
        for (int j = 0; j <= target; j++) {
            int in = 1e9;
            if (j - a[i] >= 0)
                in = 1 + dp[i][j - a[i]];   // unbounded

            int ex = dp[i - 1][j];

            dp[i][j] = min(in, ex);
        }
    }

    return dp[n - 1][target];
}

int main()
{
    int n;
    cin >> n;
    int target;
    cin >> target;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<vector<int>> dp(n, vector<int>(target + 1, 0));

    int ans = solve(target, n, a, n - 1, dp);

    if (ans >= 1e9)
        cout << -1;
    else
        cout << ans;
}
