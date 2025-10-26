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

bool checkValid(string &s){
    int len = sz(s);
    for(int i=0; i < len-1;i++){
        if(abs(s[i] - s[i+1]) == 1) return false;
    }
    return true;
}

// ===== Main Solve Function =====
void solve() {


    string s; cin >> s;
    string noAnswer = "No answer";

    vi cntChar(26,0);
    int n = sz(s);

    for(int i=0 ;i <n ; i++){
        cntChar[s[i] - 'a']++;
    }

    string ans = "";

    int l = 0, r = 25;
    while(l <= r){
        while(l<26 && cntChar[l] == 0) l++;
        while(r>=0 && cntChar[r] == 0) r--;

        char k1 = l+'a';
        char k2 = r+'a';
        if(k1 == k2){
            ans += k1;
        }else{
            ans += k1;
            ans += k2;
        }
        l++;r--;
    }

    int len = sz(ans);

    if(len > 1){
        int x = abs(ans[len-1] - ans[len-2]);
        if(x == 1){
            swap(ans[len-1], ans[0]);
        }
    }

    if(len == 2 && abs(ans[len-1] - ans[len-2]) == 1){
        cout << noAnswer << endl;
        return;
    }else if(len == 3){
        sort(all(ans));
        if(!checkValid(ans)){
            if(abs(ans[0] - ans[1]) == 1){ 
                swap(ans[1], ans[2]);
            }
            if(abs(ans[1] - ans[2]) == 1){
                swap(ans[0], ans[1]);
            }
            if(!checkValid(ans)){
                cout << noAnswer << endl;
                return ;
            }
        }
        
    }else if(len == 4){
        sort(all(ans));
        string x = "";
        x += ans[2];
        x += ans[0];
        x += ans[3];
        x += ans[1];
        ans = x;
    }
    
    string checkAns = "";
    for(int i = 0; i < len;i++){
        int c = ans[i]-'a';
        while(cntChar[c] > 0){
            cntChar[c]--;
            cout << ans[i];
            checkAns += ans[i];
        }
    }

    cout << endl;
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}