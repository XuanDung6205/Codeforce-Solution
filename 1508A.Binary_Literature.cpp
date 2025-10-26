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
void mergeString(string s1, string s2, int bit){
    string ans = "";
    int i = 0, j = 0, n = sz(s1);

    while(i < n && j < n){
        if(s1[i] == s2[j]){
            ans.push_back(s1[i]);
            i++;
            j++;
            continue;
        }else if(s1[i] - '0' == bit){
            i++;
        }else{
            j++;
        }
        ans.push_back(bit + '0');

    }

    while(i < n){
        ans.push_back(s1[i]);
        i++;
    }
    while(j < n){
        ans.push_back(s2[j]);
        j++;
    }

    cout << ans << endl;
}
// ===== Main Solve Function =====
void solve() {
    int n; cin >> n;

    vector<string> s(3);
    vector<int> status(3,-1), number(3,0);

    for(int i = 0; i < 3;i++){
    	cin >> s[i];
    }
    
    for(int i = 0; i < 3; i++){
        int cnt1 = 0, cnt0 = 0;
        for(int j = 0; j < 2 * n;j ++){
            if(s[i][j] == '1') cnt1++;
            else cnt0++;
        }

        if(cnt1 >= cnt0){
            status[i] = 1;
            number[i] = cnt1;
        }else{
            status[i] = 0;
            number[i] = cnt0;
        }
    }

    if(status[0] == status[1] && status[1] == status[2]){
        vector<int> tmp = number;
        sort(all(tmp));
        int i1 = -1, i2 = -1;
        for(int i = 0; i < 3; i++){
            if(number[i] == tmp[2] && i1 == -1) i1 = i;
            else if(number[i] == tmp[1]) i2 = i;
        }
        mergeString(s[i1], s[i2], !status[i1]);

    }else if(status[0] == status[1]){
        mergeString(s[0], s[1], status[2]);
    }else if(status[0] == status[2]){
        mergeString(s[0], s[2], status[1]);
    }else if(status[1] == status[2]){
        mergeString(s[1], s[2], status[0]);
    }
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}