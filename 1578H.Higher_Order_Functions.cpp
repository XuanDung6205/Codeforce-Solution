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

bool isWrapper(const string &s, int l, int r){
	int bal = 0;
	for(int i=l;i<=r;i++){
		if(s[i] == '(') bal++;
		else if(s[i] == ')') bal--;
		if(bal <= 0 && i < r) return false;
	}
	return true;
}

int HOF(const string &s, int l, int r){
	
	if(l>=r) return 0;
	while(isWrapper(s,l,r)){
		l++; r--;
		if(l>=r) return 0;
	}

	stack<char> st;
	int start = l;

	do{
		if(s[start] == '-'){
			start+=2;
			continue;
		}else if(s[start] == ')') st.pop();
		else if(s[start] == '(') st.push('(');
		start++;
	}while(st.size() != 0);

	return max(HOF(s,l,start-1)+1, 
			HOF(s,start+2, r));
}

// ===== Main Solve Function =====
void solve() {
    string s; cin >> s;
    cout << HOF(s,0,sz(s)-1);
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}