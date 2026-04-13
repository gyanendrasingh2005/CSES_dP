// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin>>n;
//     vector<int>nums(n);
//     for(int i=0;i<n;i++)
//     cin>>nums[i];

//     vector<int>temp;

//     temp.push_back(nums[0]);
//     for(int i=1;i<n;i++)
//     { 

//         if(nums[i]>temp.back())
//         {
//             temp.push_back(nums[i]);
//         }
//         else
//         {
//             int index=lower_bound(temp.begin(),temp.end(),nums[i])-temp.begin();
//             temp[index]=nums[i];
//         }
     
//     }
//     // for(auto it:temp)
//     // cout<<it<<" ";

//     cout<<temp.size()<<endl;
//     return 0;

// }



#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<int>a(n);
    for(int i=0;i<n;i++)
        cin>>a[i];

    vector<int>dp(n,1);

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<i;j++)
        {
            if(a[i] > a[j])
            {
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
    }

    int ans = 0;
    for(int i=0;i<n;i++)
        ans = max(ans, dp[i]);

    cout<<ans<<endl;
}