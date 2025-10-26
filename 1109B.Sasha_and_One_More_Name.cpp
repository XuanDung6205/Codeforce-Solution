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

bool checkPali(const string &s, int l, int r){
	while(l < r){
		if(s[l] != s[r]) return false;
		l++; r--;
	}
	return true;
}

// ===== Main Solve Function =====
void solve() {
    string s; cin >> s;
    int n = sz(s);
    vector<int> cnt(26,0);

    for(int i = 0; i < n/2 ;i++){
    	cnt[s[i]-'a']++;
    }

    int cntDis = 0;
	repeat(i, 26){
		if(cnt[i] != 0) cntDis++;
	}

    if(cntDis < 2){
        cout << "Impossible";
        return;
    }

    if(n % 2 != 0){
        cout << 2;
    }else{
        for(int i = n/2; i < n; i++){
            string e = s.substr(i, n);
            string f = s.substr(0, i);
            string t = e + f, x = t;
            reverse(all(x));

            if(t == x && t != s){
                cout << 1 << endl;
                // cout << t << endl;
                // cout << i << endl;
                return;
            }
        }
        cout << 2;
    }
    
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}