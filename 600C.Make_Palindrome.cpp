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

bool checkPalindrome(const string &s, int l, int r){
	while(l < r){
		if(s[l] != s[r]) return false;
		l++;
		r--;
	}
	return true;
}

void build(vi &cntChar){
    // print_All_Single_Value(cntChar);
    
    int pos = -1;
    for(int i = 0; i< 26 ;i++){
        if(cntChar[i] % 2 != 0){
            pos = i;
            cntChar[i]--;
            break;
        }
    }
    
    for(int i = 0; i < 26 ;i++){
        if(cntChar[i]== 0) continue;

        string x(cntChar[i]/2, (char)(i+'a') );

        cout << x;
        cntChar[i] /= 2;
    }

    if(pos != -1){
        string x(1, (char)(pos+'a'));
        cout << x;
    }

    for(int i = 25; i >=0 ;i--){
        if(cntChar[i]== 0) continue;

        string x(cntChar[i], (char)(i+'a') );

        cout << x;
    }
}

// ===== Main Solve Function =====
void solve() {
    string s; cin >> s;

    vi cntChar(26,0);
    vector<pair<int, int >> pChar;
    int n = sz(s);
   	
    repeat(i,n){
    	cntChar[s[i]-'a'] ++ ;
    }

    int cnt = 0;
    repeat(i, 26){
        if(cntChar[i] % 2 != 0) cnt++;
        if(cnt > 1) break;
    }

    if(cnt <= 1){
        build(cntChar);
        return;
    }
    
    int l = 0, r = 25;
    while(l < r){
        if(cntChar[l]  % 2 != 0){
            while(r > l){
                if(cntChar[r] % 2 != 0){
                    pChar.eb(make_pair(l, r));
                    r--;
                    break;
                }
                r--;
            }
        }
        l++;
    }

    int len = sz(pChar);
    if(len > 0){
        for(int i=0 ;i < len ;i++){
            cntChar[pChar[i].second]--;
            cntChar[pChar[i].first]++;
        }
    }
    
    build(cntChar);
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}