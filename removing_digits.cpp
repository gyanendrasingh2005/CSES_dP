// // #include<bits/stdc++.h>
// // using namespace std;
// // #define int long long int

// // signed main()
// // {
// //     int n;
// //     cin >> n;

// //     int ans = 0;

// //     while(n > 0)
// //     {
// //         int mx = 0;
// //         int t = n;
// //         while(t > 0)
// //         {
// //             mx = max(mx, t % 10);
// //             t /= 10;
// //         }
// //         n -= mx;
// //         ans++;
// //     }

// //     cout << ans << endl;
// //     return 0;
// // }


// #include<bits/stdc++.h>
// using namespace std;
// int solve(int n,int ans)
// {
   
//     // base case 
//     if(n==0)
//     return 0;

//       int temp=n;
//       int maxi=INT_MIN;

//       while(temp>0)
//       {
//         int k=temp%10;
//         maxi=max(maxi,k);
//         temp=temp/10;
//       }
//       solve(n-1,ans+1);
//       return ans;
// }
// int main()
// {  
//     int n;
//     cin>>n;
//     int ans=0;
//     solve(n,ans);
//     cout<<ans<<endl;
//     return 0;
// }





// Recusrion approach of the digit dp
#include <bits/stdc++.h>
using namespace std;

long long solve(long long n) {
    if (n == 0) return 0;

    long long temp = n;
    long long maxi = 0;

    while (temp > 0) {
        long long k = temp % 10;
        maxi = max(maxi, k);
        temp /= 10;
    }

    return 1 + solve(n - maxi);
}

int main() {
    long long n;
    cin >> n;

    cout << solve(n) << endl;
    return 0;
}
