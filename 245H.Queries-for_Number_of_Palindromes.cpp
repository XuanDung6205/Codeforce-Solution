#include <bits/stdc++.h>
using namespace std;
/* gái gú phù du
waifu bất tử */

// ===== Shortcut Macros =====
#define ll long long
#define eb emplace_back
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) ((int)(x).size())
#define F first
#define S second
#define pii pair<int, int>
#define vi vector<int>
#define vpi vector<pii>
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define debug(x) cerr << #x << " = " << x << endl;
#define debugFlag(x) cerr << x << ": checked !" << endl;
#define debug2(x, y) cerr << #x << " = " << x << ", " << #y << " = " << y << endl;
#define debug3(x, y, z) cerr << #x << " = " << x << ", " << #y << " = " << y << ", " << #z << " = " << z << endl;
template<typename T>
void print_All_Single_Value(T &loop){
    for(const auto &x : loop){
        cerr << x << " ";
    }
    cerr << endl;
}
template<typename T>
void print_All_Nest_Single_Value(T &loop){
    for(const auto &x : loop){
        for(const auto &y : x){
            cerr << y << " ";
        }
        cerr << endl;
    }
    cerr << endl;
}
template<typename T>
void print_All_likePair_value(T &loop){
    for(const auto &x : loop){
        cerr << "("<< x.first << " , " << x.second<<")" << endl;
    }
    cerr << endl;
}

// ===== Main Solve Function =====
void solve() {
    string s; cin >> s;
    int q, n = sz(s); cin >> q;

    vector<vector<bool>> dp(n, vector<bool>(n, false));
    vector<vector<int>> ans(n, vector<int>(n, 0)), 
                        prefix(n,vector<int>(n, 0));

    // o(n)
    for(int i=0;i<n;i++){
        dp[i][i] = true;
    }

    // o(n)
    for(int i=0;i<n-1;i++){
        if(s[i] == s[i+1])
            dp[i][i+1] = true;
    }

    // o(n^2)
    for(int len = 2; len < n; len++){
        for(int i = 0; i < n - len; i++){
            int j = i+len;
            if(s[i] == s[j] && dp[i+1][j-1]){
                dp[i][j] = true;
            }
        }
    }
    
    // o(n^2)
    for(int i=0;i<n;i++){
        for(int j = 0; j < n;j++){
            prefix[i][j] = dp[i][j];
            if(i-1>=0) prefix[i][j] += prefix[i-1][j];
            if(j-1>=0) prefix[i][j] += prefix[i][j-1];
            if(i-1>=0 && j-1>=0) prefix[i][j] -= prefix[i-1][j-1];
        }
    }

    // o(n)
    while(q--){
        int left, right;
        cin >> left >> right;

        right--; left--;
        int res = prefix[right][right];

        if(left-1 >=0){
            res -= prefix[left-1][right];
            res -= prefix[right][left-1];
            res += prefix[left-1][left-1]; 
        }

        cout << res << "\n";

    }
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}