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

// ===== Main Solve Function =====
void solve() {
    int n,m,p;
    string s,t;
    cin >> n >> m >> p >> s >> t;
    p--;
    vi next(n,-1), prev(n,-1), q, jump(n);
    
    for(int i=0;i<n;i++){
        if(s[i] == '(') q.eb(i);
        else{
            int val = q[sz(q)-1];
            jump[i] = val;
            jump[val] = i;
            q.pop_back();
        }
    }

    for(int i=1;i<n;i++){
        next[i-1] = i;
        prev[i] = i-1;
    }

    int l = 0, r = n-1;

    for(int i=0;i<m;i++){
        if(t[i] == 'R'){
            p = next[p];
        }else if(t[i] == 'L'){
            p = prev[p];
        }else{
            int left = jump[p], right = p;
            if(left > right) swap(left, right);
            if(next[right] == -1){
                r = prev[left];
                next[prev[left]] = -1;
                p = r;
            }else if(prev[left] == -1){
                l = next[right];
                prev[next[right]] = -1;
                p = l;
            }else{
                next[prev[left]] = next[right];
                prev[next[right]] = prev[left];
                p = next[right];
            }
        }
    }
    while(l != -1){
        cout << s[l];
        l = next[l];
    }
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}