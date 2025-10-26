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
#define repeat(i,n) for(int i = 0; i<n;i++)
#define F first
#define S second
#define pii pair<int, int>
#define vi vector<int>
#define vpi vector<pii>
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define endl '\n'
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
// ======================================================================

// ===== Main Solve Function =====
void solve() {
    string s; cin >> s;
    int n = sz(s), maxLen = 0, cntMaxLen = 0;
    vi cnt(n, 0);

    stack<int> st;
    
    for(int i = 0; i < n;i++){
        if(s[i] == '(') st.push(i);
        if(s[i] == ')'){
            if(st.empty()) continue;

            int backIndex = st.top();
            st.pop();

            int len = i - backIndex + 1;

            if(backIndex-1 >= 0){
                len += cnt[backIndex-1];
            }

            cnt[i] = len;

            if(maxLen < cnt[i]){
                maxLen = cnt[i];
                cntMaxLen = 1;
            }else if(maxLen == cnt[i]){
                cntMaxLen++;
            }

        }
    }

    if(maxLen == 0) cout << 0 << " " << 1;
    else cout << maxLen << " " << cntMaxLen;
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}