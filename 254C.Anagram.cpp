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

// ===== Main Solve Function =====
void solve() {
    string s,t; cin >> s >> t;

    int n = sz(s), cnt = 0, pAs = 0;
    vi cntS(26, 0), cntT(26,0), overChar(26, 0);
    vector<char> lackChar;
    vector<vector<int>> cntCharByI(n+1);
    vector<int> cntByRow(26, 0);

    for(int i = 0; i < n; i++){
        cntS[s[i]- 'A']++;
        cntT[t[i]- 'A']++;
    }

    cntCharByI[n] = cntByRow;
    for(int i = n-1; i >= 0; i--){
        cntByRow[s[i] - 'A']++;
        cntCharByI[i] = cntByRow;
    }

    for(int i = 0; i < 26; i++){
        if(cntS[i] < cntT[i]){
            int left = cntT[i] - cntS[i];
            char k = char(i + 'A');
            while(left > 0){
                lackChar.eb(k);
                left--;
            }
        }else if(cntS[i] > cntT[i]){
            overChar[i] = cntS[i] - cntT[i];
        }
    }

    for(int i = 0; i < n; i++){
        if(cntS[s[i] - 'A'] > cntT[s[i] - 'A']){
            if(s[i] > lackChar[pAs]){
                cnt++;
                cntS[s[i]- 'A']--;  
                overChar[s[i] - 'A']--;
                cntS[lackChar[pAs] - 'A']++;
                s[i] = lackChar[pAs++];
                
            }else if(s[i] < lackChar[pAs]){
                if(cntCharByI[i][s[i] - 'A'] == overChar[s[i] - 'A']){
                    cnt++;
                    cntS[s[i] - 'A']--;
                    cntS[lackChar[pAs] - 'A']++;
                    overChar[s[i] - 'A']--;
                    s[i] = lackChar[pAs++];
                }
            }
        }
    }

    cout << cnt << endl;
    cout << s ;
}

int32_t main() {
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}