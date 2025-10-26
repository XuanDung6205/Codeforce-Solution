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
        cerr << "("<< x.first << " " << x.second<<")" << endl;
    }
    cerr << endl;
}

int check(const string &s){
	int len = sz(s);
	for(int i=0;i<len;i++){
		if(s[i] == ' ') continue;
		if(s[i] == '#') return 1;
		else return 0;
	}
	return -1; // rỗng
}

// ===== Main Solve Function =====
void solve() {
    vector<string> s, ans;
    string t;
    while(getline(cin, t)){

    	s.eb(t);
    }
    int len = sz(s);
    string x = "";
    vector<int> checked;
    for(int i=0;i<len;i++){
    	int isAmp = check(s[i]);

    	checked.emplace_back(isAmp);
    	// debug(i);
    	if(isAmp == 1){ // #
    		// debug2(sz(x), checked[sz(checked)-1]);
    		if(sz(x)!=0) ans.emplace_back(x);
    		else if(sz(x)==0 && sz(checked)-2>=0 && checked[sz(checked)-2] == -1){
    			// if()
				ans.emplace_back("");
    		}
    		ans.emplace_back(s[i]);
    		x = "";
    	}else if(isAmp == 0){
    		// debugFlag(1);
    		int lent = sz(s[i]);
    		// string x = "";
    		for(int j=0;j<lent;j++){
    			if(s[i][j] !=' ') x.pb(s[i][j]);
    		}
    		
    	}
    }
    if(sz(x) != 0){
    	ans.emplace_back(x);
    }
    int start = 0;
    for(int i=0;i<sz(s[0]);i++){
    	if(s[0][i] != ' '){
    		start = 1;
    		break;
    	}
    }
    for(int i=0;i<sz(ans);i++){
    	cout << ans[i] <<"\n";
    }
    // debug(len);
   	if(sz(checked)-1 >=0 && checked[sz(checked)-1] == -1){
   		cout << "\n";
   	}
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}