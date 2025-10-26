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

// ===== Main Solve Function =====
void solve() {
    string s;
    cin >> s;
    int l = 0, r = sz(s)-1;

    while(l<r && s[l] ==  s[r]){
        l++;
        r--;
    }
    
    string x = "#";
    for(int i=l;i<=r;i++){
        x.pb(s[i]);
        x.pb('#');
    }
    
    int center = 0, right = 0, n = sz(x);
    vector<int> p(n);           

    for(int i=0;i<n;i++){
        int mirror = 2*center - i;

        // nếu i vẫn nằm trong right
        if(i < right){
            // TH1: nằm hoàn toàn
            if(right - i > p[mirror]){
                p[i] = p[mirror];
                continue;
            }else{ // TH2: vượt right nên lấy đến right
                p[i] = right - i;
                // p[i] lúc này xa nhất vì right chưa cập nhật lại
            }
        }
        
        int l = i - p[i] -1 , r = p[i] + i + 1;
        while(l>=0 && r<n && x[l] == x[r]){
            p[i]++; // mở rộng tại i tăng lên tiếp
            l--;
            r++;
        }

        // nếu tâm i có độ mở rộng cao hơn right ngoài cùng
        // --> lấy làm tâm mới
        if(p[i]+ i> right){
            right = p[i]+i;
            center = i;
        }

    }
    int maxIndex = 0;
    for(int i=0;i<n;i++){
        if(p[i] > maxIndex && (p[i] - i == 0 || p[i] + i  == n - 1)){
            maxIndex = i;
        }
    }
    int lf = maxIndex - p[maxIndex] + 1;
    int rg = maxIndex + p[maxIndex] - 1;

    for(int i=0;i<l;i++){
        cout << s[i];
    }

    for(int i=lf;i<=rg;i++){
        if(x[i] != '#')
            cout << x[i];
    }

    for(int i=r+1;i<sz(s);i++){
        cout << s[i];
    }
    cout << "\n";
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}