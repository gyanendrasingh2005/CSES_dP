// #include<bits/stdc++.h>
// using namespace std;

// int dp[20][2][2];

// int solve(int pos,int tight,int lz,string &digit)
// {
//     if(pos==digit.size()) return 1;

//     if(dp[pos][tight][lz]!=-1) return dp[pos][tight][lz];

//     int ans=0;

//     int limit = tight ? digit[pos]-'0' : 9;

//     for(int k=0;k<=limit;k++)
//     {
//         if(k==4 && !lz) continue;

//         int nt = tight && (k==limit);
//         int nlz = lz && (k==0);

//         ans += solve(pos+1, nt, nlz, digit);
//     }

//     return dp[pos][tight][lz]=ans;
// }

// int main()
// {
//     string digit;
//     cin>>digit;

//     memset(dp,-1,sizeof(dp));

//     cout<<solve(0,1,1,digit);
// }









/// adjaceny number should not be same 


// #include<bits/stdc++.h>
// using namespace std;

// long long dp[20][2][2][11];

// long long solve(int pos,int tight,int lz,int last,string &digit)
// {
//     if(pos==digit.size()) return 1;

//     long long &ans = dp[pos][tight][lz][last+1];
//     if(ans!=-1) return ans;

//     ans=0;

//     int limit = tight ? digit[pos]-'0' : 9;

//     for(int k=0;k<=limit;k++)
//     {
//         int nt = tight && (k==limit);
//         int nlz = lz && (k==0);

//         if(!nlz){
//             if(k==last) continue;
//             ans += solve(pos+1, nt, nlz, k, digit);
//         }
//         else{
//             ans += solve(pos+1, nt, nlz, -1, digit);
//         }
//     }

//     return ans;
// }

// long long f(long long x)
// {
//     if(x<0) return 0;
//     string digit = to_string(x);
//     memset(dp,-1,sizeof(dp));
//     return solve(0,1,1,-1,digit);
// }

// int main()
// {
//     long long a,b;
//     cin>>a>>b;
//     cout<<f(b)-f(a-1);
// }







#include<bits/stdc++.h>
using ll=long long;
using namespace std;

vector<int> digit;
ll dp[20][11][2][2];

ll solve(int pos,int prev,int tight,int lz)
{
    if(pos==digit.size()) return 1;

    ll &res = dp[pos][prev+1][tight][lz];
    if(res!=-1) return res;

    res=0;

    int limit = tight ? digit[pos] : 9;

    for(int d=0;d<=limit;d++)
    {
        int nt = tight && (d==limit);
        int nlz = lz && (d==0);

        if(!nlz){
            if(d==prev) continue;
            res += solve(pos+1,d,nt,nlz);
        }
        else{
            res += solve(pos+1,-1,nt,nlz);
        }
    }

    return res;
}

ll f(ll x)
{
    if(x<0) return 0;

    digit.clear();

    if(x==0) digit.push_back(0);

    while(x>0){
        digit.push_back(x%10);
        x/=10;
    }

    reverse(digit.begin(),digit.end());

    memset(dp,-1,sizeof(dp));
    return solve(0,-1,1,1);
}

int main()
{
    ll a,b;
    cin>>a>>b;
    cout<<f(b)-f(a-1)<<endl;
}