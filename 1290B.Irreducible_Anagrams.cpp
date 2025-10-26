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

// ===== Main Solve Function =====
void solve() {
    string s; cin >> s;
    int n = sz(s);
    vi prefix(n+1, 0), visited(26,0);
    vector<vector<int>> cnt;
    cnt.eb(visited);

    repeat(i, n){
    	visited[s[i]-'a']++;
    	cnt.eb(visited);
    }



    int q; cin >> q;
    while(q--){
    	int l, r; cin >> l >> r;
    	
    	if(l == r || s[l-1] != s[r-1]) cout << "Yes" << endl;
    	else{
    		int remain = 0;
    		for(int i = 0; i < 26;i++){
    			if(cnt[r][i] - cnt[l-1][i] > 0){
    				remain++;
    			}
    		}
    		if(remain > 2) cout << "Yes" << endl;
    		else cout << "No" << endl;
    	}
    }
    
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}