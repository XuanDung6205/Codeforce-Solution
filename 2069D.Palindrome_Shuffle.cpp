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

bool check(const vi &cnt, const vi &list){
    for(int i = 0; i < 26;i++){
        if(cnt[i] < list[i] - cnt[i])
            return false;
    }
    return true;
}

int checkString(const string &x, const vector<vector<int>> &cnt, const vi &list,
                int &l, int &r){

    int __ans = 200001;
    for(int i = 0; i < r-l+1; i++){
        bool  isValid = check(cnt[i] , list);
        if(isValid){
            // debug(i+1);
            __ans = min(__ans, i+1);
        }
    }

    return __ans;
}

bool countSame(string &s, int l1, int l2, int r1, int r2){
    vi cnt1(26, 0), cnt2(26,0);

    while(l1 <= l2){
        cnt1[s[l1] - 'a']++;
        cnt2[s[r1] - 'a']++;

        l1++; r1--;
    }

    for(int i = 0; i < 26;i++){
        if(cnt1[i] != cnt2[i]) return false;
    }

    return true;
}

// ===== Main Solve Function =====
void solve() {
    string s; cin >> s;
    int l = 0, r = sz(s)-1, n = sz(s);

    while(l < r && s[l] ==  s[r]){
        l++; r--;
    }

    int ans = r-l+1;

    vector<vi> cnt1(r-l+1), cnt2(r-l+1);
    vi list1(26,0), list2(26,0);
    vi posDif1, posDif2;

    int l2 = l, r2 = r;
    while(l2 < r2){
        if(s[l2] != s[r2]){
            posDif1.eb(l2);
            posDif2.eb(r2);
        }
        l2++; r2--;
    }
    if(sz(posDif1) > 1){
        int pos1 = posDif1[sz(posDif1)-1];
        int pos2 = n - pos1 - 1;

        if(pos2 - pos1 > 1 && countSame(s, posDif1[0], pos1, posDif2[0], pos2)){  
            cout << pos1 - posDif1[0] + 1<< endl;
            return;
        }
    }

    for(int i = l; i <= r; i++){
        list1[s[i] - 'a']++;
        cnt1[i-l] = list1;
    }
    
    string rev_s = s;
    reverse(all(rev_s));

    for(int i = l; i <= r; i++){
        list2[rev_s[i] - 'a']++;
        cnt2[i-l] = list2;
    }

    ans = min(checkString(s,cnt1, list1, l,r), ans);
    ans = min(checkString(rev_s,cnt2, list2, l,r), ans);

    cout << ans << endl;

}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}