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
    int n; cin >> n;
    string s, t; cin >> s >> t;

    // vector<pair<int,int>> dif;
    int pos1 = -1, pos2 = -1;
    repeat(i, n){
    	if(s[i] != t[i]){
    		if(pos1 == -1) pos1 = i;
    		pos2 = i;
    	}
    }

    // if(sz(dif) > 1) cout << 0;
    // else{
    	int l = pos1, r = pos2, cnt = 0;
    	// if(r-l == 1){
    	// 	cout << 2;
    	// 	return;
    	// }

    	string subS = s.substr(l, r-l+1);
    	string subT = t.substr(l, r-l+1);

    	// cout << subS << endl << subT << endl;

    	string a1 = subS.substr(1);
    	string b1 = subT.substr(0, sz(subT)-1);

    	string a2 = subS.substr(0, sz(subS)-1);
    	string b2 = subT.substr(1);

    	if(a1 == b1) cnt++;
    	if(a2 == b2) cnt++;

    	cout << cnt;

    // }
    
    
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}