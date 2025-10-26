#include <bits/stdc++.h>
using namespace std;
/* gái gú phù du
waifu bất tử */

// ===== Shortcut Macros =====
#define ll long long
#define eb emplace_back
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

// ===== Main Solve Function =====
void solve() {
    int n;
    string s;
    cin >> n >> s;
    int lens = sz(s);

    if(lens < n){
    	string x(n-1,'0');
    	cout <<"1"<< x;
    }else if(lens % n != 0){
    	string t = "1";
    	string zero(n-1, '0');
    	int len = lens/n+1;
    	vector<string> ans(len, t+zero);

    	for(int i=0;i<len;i++){
    		cout << ans[i];
    	}
    }else{
    	string f = s.substr(0,n);
    	int lenf = sz(f);
    	bool isGreater = false;
    	for(int i=0;i<lens;i++){
    		if(s[i] == f[i%lenf]) continue;
    		if(s[i] < f[i%lenf]){
    			isGreater = true;
    			break;
    		}else{
    			break;
    		}
    	}
    	int len = sz(s)/n;
    	if(isGreater){
    		vector<string> ans(len, f);
	    	for(int i=0;i<len;i++){
	    		cout << ans[i];
	    	}
    	}else{
    		bool isAllNine = true;
    		for(int i=0;i<lenf;i++){
    			if(f[i] != '9') isAllNine = false;
    		}

    		if(isAllNine){
    			string t = "1";
    			string zero(n-1,'0');
    			vector<string> x(lens/n+1, t+zero);
    			for(int i=0;i<lens/n+1;i++){
    				cout << x[i];
    			}
    			return;
    		}

    		while(lenf>=0){
    			int num = f[lenf-1]-'0';
    			if(num + 1 != 10){
    				char k = (num+1)+'0';
    				f[lenf-1] = k;
    				break;
    			}else{
    				f[lenf-1] = '0';
    				lenf--;
    			}
    		}
    		if(lenf <=0){
    			cout << "1" << f <<endl;
    		}else{
    			vector<string> ans(len, f);
		    	for(int i=0;i<len;i++){
		    		cout << ans[i];
		    	}
    		}
    	}
    }
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}