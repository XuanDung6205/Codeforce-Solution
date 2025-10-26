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

// ===== Main Solve Function =====
void solve() {
    string s;
    int n, len, ans = 0;
    cin >> s >> n;
    len = sz(s);

    set<string> subS;
    map<string, int> isFalse;

    for(int i=0;i<len;i++){
    	string x = "";
    	for(int j=i;j<len;j++){
    		x.pb(s[j]);
    		subS.insert(x);
    	}
    }

    for(int k = 0;k<n;k++){
    	string p;
    	int l,r;
    	cin >> p >> l >> r;
    	int lenx = sz(p);
    	map<string, int> subP;
    	for(int i=0;i<lenx;i++){
    		string x = "";
	    	for(int j=i;j<lenx;j++){
	    		x.pb(p[j]);
	    		subP[x]++;
	    	}
	    }
	    for(auto x : subS){
	    	if(isFalse[x] == 1){
	    		continue;
	    	}
	    	int value = subP[x];
	    	if(value<l || value>r){
	    		isFalse[x] = 1;
	    	}
	    }
	    
    }

    for(auto x : subS){
    	if(isFalse[x] == 0){
    		ans++;
    	}
    }
    
    cout << ans;

}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}