#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int>a(n);
    for(int i=0;i<n;i++) cin >> a[i];

    int sum = 0;
    for(int x:a) sum += x;

    vector<bool>dp(sum+1,false);
    dp[0] = true;

    for(int i=0;i<n;i++)
    {
        for(int j=sum;j>=a[i];j--)  
        {
            if(dp[j-a[i]])
                dp[j] = true;
        }
    }

    vector<int>ans;
    for(int i=1;i<=sum;i++)
    {
        if(dp[i]) ans.push_back(i);
    }

    cout << ans.size() << endl;
    for(auto x:ans) cout << x << " ";
}