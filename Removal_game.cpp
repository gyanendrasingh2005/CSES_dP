// #include<bits/stdc++.h>
// #define int long long 
// using namespace std;

// int dp[5005][5005];

// int solve(vector<int>&a,int n,int i,int j)
// {  
//     if(i>j) return 0;
//     if(i==j) return a[i];

//     if(dp[i][j]!=-1) return dp[i][j];

//     int in = a[i] + min(solve(a,n,i+2,j),solve(a,n,i+1,j-1));
//     int ex = a[j] + min(solve(a,n,i+1,j-1),solve(a,n,i,j-2));

//     return dp[i][j] = max(in,ex);
// }

// signed main()
// {
//     int n;
//     cin>>n;
//     vector<int>a(n);
//     for(int i=0;i<n;i++)
//         cin>>a[i];

//     memset(dp,-1,sizeof(dp));

//     int ans=solve(a,n,0,n-1);
//     cout<<ans<<endl;
// }

















// Code
#include <bits/stdc++.h>
using namespace std;

int main() {
  int n;
  cin >> n;
  vector<int> x(n);
  long long sum = 0;
  for (int&v : x) {
    cin >> v;
    sum += v;
  }

  vector<vector<long long>> dp(n,vector<long long>(n));
  for (int l = n-1; l >= 0; l--)
   {
    for (int r = l; r < n; r++)
     {
      if (l == r) 
      {
	dp[l][r] = x[l];
      } 
      else
       {
	dp[l][r] = max(x[l]-dp[l+1][r],
		       x[r]-dp[l][r-1]);
      }
    }
  }
  cout << (sum+dp[0][n-1])/2 << endl;
}
