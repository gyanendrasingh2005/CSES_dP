// #include<bits/stdc++.h>
// #define int long long
// using namespace std;

// int min_coin(vector<int>& a, int n, int target) {
//     if (target == 0) return 0;
//     if (target < 0) return 1e18;

//     int ans = 1e18;
//     int in=0;
//     for (int i = 0; i < n; i++) {
//         in= min_coin(a, n, target - a[i]);
//         if (in != 1e18) ans = min(ans, in+1);
//     }
//     return ans;
// }

// void solve() {
//     int n, sum;
//     cin >> n >> sum;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) cin >> a[i];
//     int ans = min_coin(a, n, sum);
//     if (ans >= 1e18) cout << -1;
//     else cout << ans;
// }

// signed main() {
//     solve();
//     return 0;
// }










// #include<bits/stdc++.h>
// #define int long long
// using namespace std;

// int min_coin(vector<int>& a, int n, int target,vector<int>&dp) {
//     if (target == 0) return 0;
//     if (target < 0) return 1e18;
//   // if ans exist already 
//   if(dp[target]!=-1)
//   return dp[target];
//     int ans = 1e18;
//     int in=0;
//     for (int i = 0; i < n; i++) {
//         in= min_coin(a, n, target - a[i],dp);
//         if (in != 1e18) ans = min(ans, in+1);
//     }
//     dp[target]=ans;
//     return dp[target];
// }

// void solve() {
//     int n, sum;
//     cin >> n >> sum;
//     vector<int> a(n);
//     vector<int>dp(sum+1,-1);
//     for (int i = 0; i < n; i++) cin >> a[i];
//     int ans = min_coin(a, n, sum,dp);
//     if (ans >= 1e18) cout << -1;
//     else cout << ans;
// }

// signed main() {
//     solve();
//     return 0;
// }












#include<bits/stdc++.h>
#define int long long
using namespace std;

int min_coin(vector<int>& a, int n, int target,vector<int>&dp) {
    if (target == 0) return 0;
    if (target < 0) return 1e18;
  // if ans exist already 
  if(dp[target]!=-1)
  return dp[target];
    int ans = 1e18;
    int in=0;
    for (int i = n-1; i < n; i++) {
        in= min_coin(a, n, target - a[i],dp);
        if (in != 1e18) ans = min(ans, in+1);
    }
    dp[target]=ans;
    return dp[target];
}

void solve() {
    int n, sum;
    cin >> n >> sum;
    vector<int> a(n);
    vector<int>dp(sum+1,-1);
    for (int i = 0; i < n; i++) cin >> a[i];
    int ans = min_coin(a, n, sum,dp);
    if (ans >= 1e18) cout << -1;
    else cout << ans;
}

signed main() {
    solve();
    return 0;
}

