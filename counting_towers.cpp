// #include<bits/stdc++.h>
// using namespace std;

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(NULL);

//     const long long mod=1e9+7;

//     int t;
//     cin>>t;

//     while(t--)
//     {
//         long long n;
//         cin>>n;

//         long long a=1,b=1;

//         for(int i=2;i<=n;i++)
//         {
//             long long na=(2*a + b)%mod;
//             long long nb=(a + 4*b)%mod;

//             a=na;
//             b=nb;
//         }

//         cout<<(a+b)%mod<<"\n";
//     }
// }






#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int N=1e6;
long long dp[N][2];
 int main()
 {
     int t;
     cin>>t;
     while(t--)
    {long long  n;
    cin>>n;

    // vector<vector<long long>>dp(n+1,vector<long long >(2));
    

    // base case 
    // intiitally we have 5ways to fill the table with the width having 1 as 4  cases with the block of the width 1 and 1 with the block of the width 2 
   long long w1=1;
    //  now we will fill the table with the width of the 2 in this there is 2 ways to fill with the width 1 and the 1 way to fill wiht the widht 2 
   
    long long w2=1;

    // fill the dp tavble 
      for(int i=2;i<=n;i++)
    {
        long long width_2 = (2*w2 +w1) % mod;
      long long width_1 = (w2 + 4*w1) % mod;
         w2=width_2;
         w1=width_1;
    }

    long long  ans = (w1 + w2) % mod;

    cout<<ans<<endl;}
   
 }






  
 
// #include<bits/stdc++.h>
// using namespace std;
// const int mod=1e9+7;
// const int N=1e6;
// long long dp[N][2];
//  int main()
//  {
//      int t;
//      cin>>t;
//      while(t--)
//     {long long  n;
//     cin>>n;
 
//     // vector<vector<long long>>dp(n+1,vector<long long >(2));
    
 
//     // base case 
//     // intiitally we have 5ways to fill the table with the width having 1 as 4  cases with the block of the width 1 and 1 with the block of the width 2 
//       dp[1][1]=1;
//     //  now we will fill the table with the width of the 2 in this there is 2 ways to fill with the width 1 and the 1 way to fill wiht the widht 2 
   
//      dp[1][0]=1;
 
//     // fill the dp tavble 
//       for(int i=2;i<=n;i++)
//     {
//         dp[i][0] = (2*dp[i-1][0] + dp[i-1][1]) % mod;
//         dp[i][1] = (dp[i-1][0] + 4*dp[i-1][1]) % mod;
//     }
 
//     long long  ans = (dp[n][0] + dp[n][1]) % mod;
 
//     cout<<ans<<endl;}
   
//  }