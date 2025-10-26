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
        cerr << "(" << x.first << " , " << x.second<<")" << endl;
    }
    cerr << endl;
}
// ======================================================================
int isGreater(string &a, int &lenA, string &b, int &lenB, int &minLen){

    for(int i = 0; i < minLen; i++){
        if(a[i] < b[i]) return -1; // đã chuẩn
        if(a[i] > b[i]) return i; // vị trí cần cắt
    }

    return minLen; // hai đoạn bằng nhau
}

// ===== Main Solve Function =====
void solve() {
    int n; cin >> n;
    vector<string> s(n);
    repeat(i, n){
        cin >> s[i];
    }

    for(int i = n-1;i >=1;i--){
        int lenA = sz(s[i]), lenB =sz(s[i-1]), minLen = min(lenA, lenB);
        int v = isGreater(s[i-1], lenA, s[i], lenB, minLen);

        if(v == -1) continue;

        s[i-1] = s[i-1].substr(0, v);
    }

    repeat(i, n){
        cout << s[i] << endl;
    }
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}