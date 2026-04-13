// #include<bits/stdc++.h>
// using namespace std;
// int dp[5000][5000]={0};
// int solve(string&s1,string&s2,int i,int j)
// {  
//     int n1=s1.size();
//     int n2=s2.size();
//       // base case 
//       if(i==n1)
//       return n2-j;
//       if(j==n2)
//       return n1-i;
//      int ans=0;

//       // recusive function 
//       if(dp[i][j]!=0)
//       return dp[i][j];


//       if(s1[i]==s2[j])
//       {
//         ans=0+solve(s1,s2,i+1,j+1);
//       }
//      else
//      {
//         int rep=1+solve(s1,s2,i+1,j+1);
//         int in=1+solve(s1,s2,i,j+1);
//         int del=1+solve(s1,s2,i+1,j);
//         ans=min(rep,min(in,del));
//      }
//      return  dp[i][j]=ans;
// }
// int main()
// {
//     string s1,s2;
//     cin>>s1>>s2;
    
//     int ans=solve(s1,s2,0,0);
//     cout<<ans<<endl;


// }




#include<bits/stdc++.h>
using namespace std;
int dp[5001][5001];
int main()
{
    int s1,s2;
    cin>>s1>>s2;

    //inilization
    

}