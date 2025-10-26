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
    string s1, s2;
    cin >> s1 >> s2;

    vi cntMembers(4,0);
    vi zo, oz, oo, zz;

    for(int i = 0; i < n; i ++){
    	if(s1[i] == '0' && s2[i] == '0'){
    		zz.eb(i);
            cntMembers[0]++;
        }
    	else if(s1[i] == '0' && s2[i] == '1'){
    		zo.eb(i);
            cntMembers[1]++;
        }
    	else if(s1[i] == '1' && s2[i] == '0'){
    		oz.eb(i);
            cntMembers[2]++;
        }
    	else if(s1[i] == '1' && s2[i] == '1'){
    		oo.eb(i);
            cntMembers[3]++;
        }
    }

    vector<int> ans(4, -1);
    bool isAns = false;
    // a:oo, b:oz, c:zo, d:zz
    // brute force oo và oz
    for(int i = 0; i <= sz(oo); i++){ // oo
        bool isBreak = false;
        for(int j = 0; j <= sz(oz); j++){ // oz
            double c = sz(oo) + sz(zo) - 2*i - j;
            if((c == (int)c) && (c >= 0 && c <= sz(zo))){
                double d = n/2 - i - j - c;
                if((d == (int)d) && (d >= 0 && d <= sz(zz))){
                    ans[0] = d; // zz
                    ans[1] = c; // zo
                    ans[2] = j; // oz
                    ans[3] = i; // oo
                    isBreak = true;
                    isAns = true;
                    break;
                }
            }
        }

        if(isBreak) break;
    }

    if(!isAns){
        cout << -1;
        return;
    }

    for(int i = 0; i < ans[0]; i++){
        cout << zz[i]+1 <<" ";
    }
    for(int i = 0; i < ans[1]; i++){
        cout << zo[i]+1 <<" ";
    }
    for(int i = 0; i < ans[2]; i++){
        cout << oz[i]+1 <<" ";
    }
    for(int i = 0; i < ans[3]; i++){
        cout << oo[i]+1 <<" ";
    }
    
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}