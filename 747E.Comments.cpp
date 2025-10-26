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
        cerr << "("<< x.first << " " << x.second<<")" << endl;
    }
    cerr << endl;
}

// ===== Main Solve Function =====
void solve() {
    string s, t; cin >> s;
    stringstream ss(s);
    vector<vector<string>> ans;
    vector<int> stack;

    while(getline(ss,t, ',')){
        string numberString;
        getline(ss,numberString,',');
        int number = stoi(numberString), hAns=sz(ans), hStack=sz(stack);

        while(hStack>0 && stack[hStack-1] == 0){
            stack.pop_back();
            hStack--;
        }

        if(hStack == 0){
            hStack = sz(stack);
        }else{
            stack[hStack-1]--;
        }
        stack.emplace_back(number);
        hStack = sz(stack);

        if(hAns < hStack){

            ans.emplace_back(vector<string>());
        }

        if(sz(stack)-1 < 0){
            ans[sz(stack)].emplace_back(t);
        }else{
            ans[sz(stack)-1].emplace_back(t);
        }
    }
    cout << sz(ans) << "\n";
    for(int i=0;i<sz(ans);i++){
        for(int j = 0;j < sz(ans[i]);j++){
            cout << ans[i][j] << " ";
        }
        cout << "\n";
    }
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}