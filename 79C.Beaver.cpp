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
vector<pair<int,int>> mark;  // min, max
void kmp(string &s, string &root, int &len){
	// tạo pattern
	int n = sz(s);
	vi pattern(n, 0);
	int pos = 0;
	for(int i = 1; i < n;i++){
		while(pos> 0 && s[i] != s[pos]){
			pos = pattern[pos-1];
		}

		if(s[i] == s[pos]){
			pattern[i] = ++pos;
		}
	}

	int pi = 0;
	for(int i = 0; i < len; i++){
		while(pi > 0 && s[pi] !=  root[i]){
			pi = pattern[pi - 1];
		}

		if(s[pi] == root[i]){
			pi++;
		}

		if(pi == n){
			mark[i].first = min(mark[i].first, n);
			mark[i].second = max(mark[i].second, n);
			pi = pattern[pi - 1];
		}
	}
}

// ===== Main Solve Function =====
void solve() {
	string s;
    cin >> s;
    int n, len = sz(s); cin >> n;
    mark = vector<pair<int,int>>(sz(s),make_pair(99999,-1));
    repeat(i, n){
    	string x; cin >> x;
    	kmp(x, s, len);
    }

    int l = 0, r = 0;
    int maxLen = 0, cnt = 0, pos = 0;
    while(r < len){
    	
    	int minValue = mark[r].first, maxValue = mark[r].second;
    	if(minValue == 99999 && maxValue == -1) r++;
    	else if(r-l+1 >= minValue){
    		if(r-l > maxLen){
    			// cout << r-l << endl;
    			maxLen = r-l;
    			pos = l;
    		}

    		while(r-l+1 >= minValue){
    			l++;
    		}


    	}else{
    		if(r+1 < len) r++;
    		else break;
    	}
    	

    	
    }

    if(r >= len) r--;

    if(r-l+1 > maxLen){
    	maxLen = r-l+1;
    	pos = l;
    }

    cout << maxLen << " " << pos;
    
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}