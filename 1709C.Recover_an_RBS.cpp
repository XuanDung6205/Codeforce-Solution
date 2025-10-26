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

bool checkRBS(const string &s, const int &n){
    int cnt = 0;
    for(int i=0;i<n;i++){
        if(s[i] == '(') cnt++;
        else cnt--;
        if(cnt < 0) return false;
    }
    return cnt == 0;
}

// ===== Main Solve Function ===== [int &countTest]
void solve() {
    string s; cin >> s;

    int qm = 0,  n = sz(s);
    int open = 0, close = 0;
    bool isMore = false;
    s[0] = '('; s[n-1] = ')';
    for(int i=0;i<n;i++){
    	if(s[i] == '('){
            open++;
        }else if(s[i] == ')'){
            close++;
        }else qm++;
    	
    }

    int needOpen = n/2 - open;
    int needClose = n/2 - close;
    int lastOpen = -1, firstClose = -1;

    for(int i=0;i<n && needOpen > 0; i++){
        if(s[i] == '?'){
            s[i] = '(';
            needOpen--;
            lastOpen = i;
        }
    }

    for(int i=n-1;i>=0 && needClose > 0; i--){
        if(s[i] == '?'){
            s[i] = ')';
            needClose--;
            firstClose = i;
        }
    }


    bool one = checkRBS(s,n);
    bool more = false;
    if(lastOpen != -1 && firstClose != -1){
        swap(s[lastOpen], s[firstClose]);
        more = checkRBS(s,n);
    }

    if(one && more) no;
    else yes;
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1; 
    int countTest = 1; cin >> t; // uncomment nếu là nhiều test
    
    while (t--){
        solve();
        // solve(countTest);
        // countTest++;
    }
}