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
    string s; getline(cin,s);
    string ans;

    for(int i=0;i<sz(s);i++){

    	if(s[i] == '.'){
    		if(sz(ans)-1 >=0){
    			if(ans[sz(ans)-1] == ' '){
    				ans += "...";
    			}else{
    				ans+= " ...";
    			}
    		}else{
    			ans += "...";
    		}
    		i+= 2;
    		continue;
    	}

    	if(s[i] == ','){
    		ans+=", ";
    		continue;
    	}
    	string num = "";
    	int minus = 0;
    	if(s[i] == ' '){
    		minus = 1;
    	}

    	while(s[i] == ' ') {
    		i++;
    	}
    	i-=minus;
    	minus = 0;
    	
    	if(s[i]>='0' && s[i]<='9'){
    		minus = 1;
    	}

    	while(s[i]>='0' && s[i]<='9'){
    		num += s[i];
    		i++;
    	}
    	i-=minus;
    	
    	if(sz(num) !=0){
    		if(ans[sz(ans)-1] >='0' && ans[sz(ans)-1]<='9'){
    			ans+=" ";
    		}
    		ans += num;
    		
    		
    	}
    	
    }
    if(ans[sz(ans)-1] == ' ') ans.pop_back();
    cout << ans;
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}