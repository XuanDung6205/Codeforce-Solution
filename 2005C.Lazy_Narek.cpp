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
void print_All_likePair_value(T &loop){
    for(const auto &x : loop){
        cerr << "("<< x.first << " , " << x.second<<")" << endl;
    }
    cerr << endl;
}

int findChar(const string &t, const char &k){
    for(int i=0;i<5;i++){
        if(t[i] == k) return i;
    }
    return -1;
}

// ===== Main Solve Function =====
void solve() {
    int n, m;	
    cin >> n >> m;
    vi dp(5,-1e9), tmpDP; dp[0] = 0;



   	for(int i=0;i<n;i++){
        string s; cin >> s;
        tmpDP = dp;
        for(int j=0;j<5;j++){
            if(dp[j] == -1e9) continue;
            int next = j, cnt = 0;
            

            for(int k = 0;k<m;k++){

                int pos = findChar("narek", s[k]);
                if(pos == -1) continue;

                if(pos == next){
                    next = (next+1) % 5;
                    cnt++;
                }else{
                    cnt--;
                }
            }

            tmpDP[next] = max(tmpDP[next], dp[j] + cnt);

        }
        dp = tmpDP;
    }
    
    int ans = 0;
    for(int i=0;i<5;i++){
        ans = max(ans, dp[i] - i*2);
    }

    cout << ans << "\n";

}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}