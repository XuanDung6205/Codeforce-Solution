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

bool isValid(const string &s, const string &order, int posR){
    int posOrder = 0, n = sz(s), marked = posR;
    int lastPosToChange = posR;
    for(int i=0;i<n;i++){
        if(i == lastPosToChange){
            posOrder++;
            lastPosToChange = posR;
        }
 
        if(s[i] == order[posOrder]) continue;
 
        if(s[i] == s[posR] && i != posR) posR++;
        else return false;
    }
    
    if(posR < n) return false;
    return true;
}
 
// ===== Main Solve Function =====
void solve() {
    string s; cin >> s;
    string order = "";
    vi pos(26), count(26, 0), ans(26,0), marked(26,0);
    int n = sz(s);
    for(int i = n-1; i >= 0;i--){
        if(pos[s[i]-'a'] == 0){
            order.pb(s[i]);
            pos[s[i]-'a'] = i;
        }
        count[s[i]-'a'] ++ ;
    }
    reverse(order.begin(), order.end());
    int lenOrder = sz(order);

    for(int i=0;i<lenOrder;i++){
        if(count[order[i]-'a'] % (i+1) != 0){
            cout << -1 << "\n";
            return ;
        }
        ans[order[i]-'a'] = count[order[i]-'a'] / (i+1);
    }

    // print_All_Single_Value(count);

    int isBreak = 0, position = -1;
    for(int i=0;i<n;i++){
        int idx = s[i]-'a';
        marked[idx]++;
        if(marked[idx] == ans[idx]) isBreak++;
        
        if(marked[idx] > ans[idx]){
            cout << -1 << "\n";
            // debugFlag(1);
            return;
        }

        if(isBreak == lenOrder){
            position = i;
            break;
        }
    }

    if(position == -1){
        // debugFlag(2);
        cout << -1 << "\n";
        return;
    }else{
        // cout << position << endl;

        if(isValid(s,order, position+1)){
            cout << s.substr(0,position+1) << " " << order <<"\n";
        }else{
            // debugFlag(3);
            cout << -1 << "\n";
            return;
        }
    }

}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}