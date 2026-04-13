// #include<bits/stdc++.h>
// using namespace std;

// class Solution {
// private: 
//     const int mod = 1e9 + 7;

//     int solve(int amount, vector<int>& coins){
//         int n = coins.size();
//         vector<vector<long long>> dp(n + 1, vector<long long>(amount + 1, 0));

//         for(int i = 0; i <= n; i++)
//             dp[i][0] = 1;

//         for(int i = 1; i <= n; i++){
//             for(int amt = 1; amt <= amount; amt++){
//                 dp[i][amt] = dp[i - 1][amt];
//                 if(amt >= coins[i - 1])
//                     dp[i][amt] = (dp[i][amt] + dp[i][amt - coins[i - 1]]) % mod;
//             }
//         }
//         return dp[n][amount];
//     }

// public:
//     int change(int amount, vector<int>& coins) {
//         return solve(amount, coins);
//     }
// };

// int main(){    
//     int n;
//     cin >> n;

//     int amount;
//     cin >> amount;

//     vector<int> a(n);
//     for(int i = 0; i < n; i++)
//         cin >> a[i];

//     Solution obj;
//     cout << obj.change(amount, a);

//     return 0;
// }





// #include<bits/stdc++.h>
// using namespace std;

// set<vector<int>> st;
// void solve(vector<int>&a,int target,int n,int index,vector<int>&v)
// {
//     if(target==0)
//     {
//         st.insert(v);
//         return;
//     }

//     if(target<0)
//     return;

//     for(int i=index;i<n;i++)
//     {
//         if(target-a[i]>=0)
//         {
//             v.push_back(a[i]);
//             solve(a,target-a[i],n,i,v);
//             v.pop_back();
//         }
//     }
// }

// int main()
// {
//     int n;
//     cin>>n;

//     int target;
//     cin>>target;

//     vector<int>a(n);

//     for(int i=0;i<n;i++)
//         cin>>a[i];

//     vector<int>v;

//     solve(a,target,n,0,v);

//     cout<<st.size()<<endl;

//     return 0;
// }




// RUN TIME ERROR 

// #include<bits/stdc++.h>
// using namespace std;

// int main()
// {
//     int n,x;
//     cin>>n>>x;

//     vector<int>a(n);
//     for(int i=0;i<n;i++)
//         cin>>a[i];

//     const int mod=1e9+7;

//     vector<vector<long long>> dp(n+1, vector<long long>(x+1,0));

//     for(int i=0;i<=n;i++)
//         dp[i][0]=1;

//     for(int i=1;i<=n;i++)
//     {
//         for(int j=0;j<=x;j++)
//         {
//             dp[i][j]=dp[i-1][j];

//             if(j>=a[i-1])
//                 dp[i][j]=(dp[i][j]+dp[i][j-a[i-1]])%mod;
//         }
//     }

//     cout<<dp[n][x];
// }






#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,x;
    cin>>n>>x;

    vector<int>a(n);
    for(int i=0;i<n;i++)
        cin>>a[i];

    const int mod=1e9+7;

    vector<long long> dp(x+1,0);
    dp[0]=1;

    for(int i=0;i<n;i++)
    {
        for(int j=a[i];j<=x;j++)
        {
            dp[j]=(dp[j]+dp[j-a[i]])%mod;
        }
    }

    cout<<dp[x];
}