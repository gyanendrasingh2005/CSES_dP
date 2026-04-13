// #include<bits/stdc++.h>
// using namespace std;
// #define int long long

// void grid_solve(vector<vector<char>>& grid, int i, int j, int n, int &cnt)
// {
//     if(i < 0 || j < 0 || i >= n || j >= n || grid[i][j] == '*')
//         return;

//     if(i == n-1 && j == n-1)
//     {
//         cnt++;
//         return;
//     }

//     grid[i][j] = '*';

//     grid_solve(grid, i+1, j, n, cnt);
//     grid_solve(grid, i, j+1, n, cnt);

//     grid[i][j] = '.';
// }

// void solve()
// {
//     int n;
//     cin >> n;

//     vector<vector<char>> grid(n, vector<char>(n));
//     for(int i=0;i<n;i++)
//         for(int j=0;j<n;j++)
//             cin >> grid[i][j];

//     int cnt = 0;

//     if(grid[0][0] != '*' && grid[n-1][n-1] != '*')
//         grid_solve(grid, 0, 0, n, cnt);

//     cout << cnt;
// }

// signed main()
// {
//     solve();
//     return 0;
// }






#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MOD = 1000000007;

signed main()
{
    int n;
    cin >> n;

    vector<string> grid(n);
    for(int i=0;i<n;i++)
        cin >> grid[i];

    vector<vector<int>> dp(n, vector<int>(n, 0));

    if(grid[0][0] == '*')
    {
        cout << 0;
        return 0;
    }

    dp[0][0] = 1;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(grid[i][j] == '*')
            {
                dp[i][j] = 0;
                continue;
            }

            if(i > 0)
                dp[i][j] = (dp[i][j] + dp[i-1][j]) % MOD;

            if(j > 0)
                dp[i][j] = (dp[i][j] + dp[i][j-1]) % MOD;
        }
    }

    cout << dp[n-1][n-1];
    return 0;
}
