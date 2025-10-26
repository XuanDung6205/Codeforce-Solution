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

// ===== Fast IO =====
void fastIO() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
}

// ===== Main Solve Function =====
void solve() {
    string s; cin >> s;
	int n = sz(s);
	vi p(n,0);
	for(int i=1;i<n;i++){
		int j = p[i-1];
		while(j>0 && s[i] != s[j]){
			j = p[j-1];
		}
		if(s[i] == s[j]) j++;
		p[i] = j;
	}
	if(p[n-1] * 2 <= n){
		no;
	}else{
		yes;
		cout << s.substr(0,p[n-1]);
	}

}

int32_t main() {
    fastIO();
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}