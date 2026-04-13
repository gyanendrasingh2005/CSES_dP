// #include <bits/stdc++.h>
// using namespace std;

// int main() 
// {
//     int n;
//     cin >> n;

//     vector<pair<int,int>> h(n);
//     for(int i = 0; i < n; i++) {
//         cin >> h[i].first;
//         h[i].second = i;
//     }

//     vector<int> nge(n), pge(n);
//     stack<int> st;

//     for(int i = 0; i < n; i++) 
//     {
//         while(!st.empty() && h[st.top()].first <= h[i].first) 
//         st.pop();
//         if(st.empty())
//          pge[i] = -1;
//         else
//          pge[i] = st.top();
//         st.push(i);
//     }

//     while(!st.empty()) st.pop();

//     for(int i = n - 1; i >= 0; i--) {
//         while(!st.empty() && h[st.top()].first <= h[i].first) st.pop();
//         if(st.empty()) nge[i] = -1;
//         else nge[i] = st.top();
//         st.push(i);
//     }

//     sort(h.rbegin(), h.rend());

//     vector<int> dp(n);

//     for(int i = 0; i < n; i++) {
//         int index = h[i].second;
//         int ngeindex = nge[index];
//         int pgeindex= pge[index];

//         dp[index] = 1;

//         if(ngeindex != -1)
//          dp[index] = max(dp[index], dp[ngeindex] + 1);
         
//         if(pgeindex != -1)
//          dp[index] = max(dp[index], dp[pgeindex] + 1);
//     }

//     cout << *max_element(dp.begin(), dp.end());
// }

























#include <bits/stdc++.h>
using namespace std;

struct Seg {
    int n;
    vector<int> t;

    Seg(int m = 0) { init(m); }

    void init(int m) {
        n = 1;
        while (n < m) n <<= 1;
        t.assign(2 * n, 0);
    }

    void upd(int p, int v) {
        p += n;
        t[p] = max(t[p], v);
        for (p >>= 1; p; p >>= 1) t[p] = max(t[p << 1], t[p << 1 | 1]);
    }

    int qry(int l, int r) {
        if (l > r) return 0;
        l += n; r += n;
        int ans = 0;
        while (l <= r) {
            if (l & 1) ans = max(ans, t[l++]);
            if (!(r & 1)) ans = max(ans, t[r--]);
            l >>= 1; r >>= 1;
        }
        return ans;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> h(n);
    for (int i = 0; i < n; i++) cin >> h[i];

    vector<int> l(n), r(n), st;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && h[st.back()] < h[i]) st.pop_back();
        l[i] = st.empty() ? -1 : st.back();
        st.push_back(i);
    }

    st.clear();
    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && h[st.back()] < h[i]) st.pop_back();
        r[i] = st.empty() ? n : st.back();
        st.push_back(i);
    }

    vector<int> id(n);
    iota(id.begin(), id.end(), 0);
    sort(id.begin(), id.end(), [&](int a, int b) {
        if (h[a] != h[b]) return h[a] < h[b];
        return a < b;
    });

    Seg sg(n);
    vector<int> dp(n);
    int ans = 0;

    for (int i = 0; i < n; ) {
        int j = i;
        while (j < n && h[id[j]] == h[id[i]]) j++;

        for (int k = i; k < j; k++) {
            int x = id[k];
            dp[x] = 1 + sg.qry(l[x] + 1, r[x] - 1);
            ans = max(ans, dp[x]);
        }

        for (int k = i; k < j; k++) {
            int x = id[k];
            sg.upd(x, dp[x]);
        }

        i = j;
    }

    cout << ans << '\n';
    return 0;
}