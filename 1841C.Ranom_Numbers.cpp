#include <bits/stdc++.h>
using namespace std;
/* gái gú phù du
waifu bất tử */

// ===== Shortcut Macros =====
#define int long long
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

vector<int> number = {1, 10, 100, 1000, 10000};

// ===== Main Solve Function =====
void solve() {
     string s; cin >> s;
     int n = sz(s);
     vector<int> pos, marked(5,-1);

     for(int i=0;i < n;i++){
          if(marked[s[i]-'A'] == -1){
               pos.emplace_back(i);
          }
          marked[s[i]-'A'] = i;
     }

     for(int i=0;i<5;i++){
          if(marked[i] != -1){
               pos.emplace_back(marked[i]);
          }
     }

     pos.eb(0);

     string x = s;
     int maxValue = 0, ans = 0;
     vector<int> suffixArray(n+1,0);

     // khởi tạo giá trị ban đầu
     for(int k=n-1;k>=0;k--){
          maxValue = max(number[s[k]-'A'], maxValue);
          suffixArray[k] = maxValue;
     }
     for(int k=0;k<n;k++){
          if(number[s[k] - 'A'] >= suffixArray[k+1]){
               ans += number[s[k] - 'A'];
          }else{
               ans -= number[s[k] - 'A'];
          }
     }

     int lenPos = sz(pos);
     for(int i=0;i<lenPos;i++){ // duyệt qua 5 vị trí
          for(int j=0;j<5;j++){ // thay đổi A->E
               x = s;
               int max_tmp = 0;
               maxValue = suffixArray[pos[i]+1];
               x[pos[i]] = 'A'+j;
               vector<int> suffixArray2 = suffixArray;
               for(int k=pos[i];k>=0;k--){
                    maxValue = max(number[x[k]-'A'], maxValue);
                    suffixArray2[k] = maxValue;
               }
               for(int k=0;k<n;k++){
                    if(number[x[k] - 'A'] >= suffixArray2[k+1]){
                         max_tmp += number[x[k] - 'A'];
                    }else{
                         max_tmp -= number[x[k] - 'A'];
                    }
               }
               ans = max(ans, max_tmp);
          }
     }
     cout << ans << "\n";

}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}