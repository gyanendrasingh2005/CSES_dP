// #include<bits/stdc++.h>
// #define int long long
// using namespace std;

// const int MOD = 1e9 + 7;

// signed main() {
//     int n;
//     cin >> n;
//     vector<int> dp(n + 1, 0);
//     dp[0] = 1;
//     for (int i = 1; i <= n; i++) {
//         for (int x = 1; x <= 6; x++) {
//             if (i - x >= 0)
//                 dp[i] = (dp[i] + dp[i - x]) % MOD;
//         }
//     }
//     cout << dp[n];
//     return 0;
// }




// #include <bits/stdc++.h>
// using namespace std;

// const int MOD = 1e9 + 7;

// int solve(int target, vector<int>& dp)
// {
//     if (target == 0) return 1;
//     if (target < 0) return 0;

//     if (dp[target] != -1) return dp[target];

//     long long ans = 0;
//     for (int i = 1; i <= 6; i++)
//     {
//         ans = (ans + solve(target - i, dp)) % MOD;
//     }

//     return dp[target] = ans;
// }

// int main()
// {
//     int target;
//     cin >> target;

//     vector<int> dp(target + 1, -1);
//     cout << solve(target, dp) << endl;

//     return 0;
// }









// #include <bits/stdc++.h>
// using namespace std;

// const int MOD = 1e9 + 7;

// int solve(int sum, vector<int>& dp)
// {
      
    
//        for(int target=sum;target>=0;target--)
//        {  
//          for (int i = 1; i <=6; i++)
//     {    
//           if(target-i>=0)
//         dp[i] = (dp[i]%MOD+dp[target - i]%MOD )% MOD;
//     }


//        }
   
   
//     return dp[0] ;
// }

// int main()
// {
//     int target;
//     cin >> target;

//     vector<int> dp(target + 1, 0);
//     cout << solve(target, dp) << endl;

//     return 0;
// }





#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
  int solve(int n)
  {
     // initialize with the base case 
     vector<int>dp(n+1,0);
     dp[0]=1;
     
     for(int target=1;target<=n;target++)
     {
        for(int i=1;i<=6;i++)
        {
            if(target-i>=0)
            {
                dp[target]=(dp[target]%MOD+dp[target-i]%MOD)%MOD;
            }
        }
     }
     return dp[n];
  }
int main()
{
     int n;
     cin>>n;
     int ans=solve(n);
     cout<<ans<<endl;
}