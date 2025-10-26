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
char findNextSmallestChar(vi &cntChar){
    for(int i = 0; i < 26; i++){
        if(cntChar[i] > 0){
            cntChar[i]--;
            return (i+'a');
        }
    }

    // luôn tồn tại từ nhỏ nhất tiếp theo
}

char findNextLagestChar(vi &cntChar){
    for(int i = 25; i >= 0; i--){
        if(cntChar[i] > 0){
            cntChar[i]--;
            return (i+'a');
        }
    }

    // luôn tồn tại từ lớn nhất tiếp theo
}

void fillStringSmallest(int &l, string &s, vi &cntChar){
    int pos = -1;
    for(int i = 0; i < l; i++){
        if(s[i] == '.'){
            pos = i;
            break;
        }
    }

    for(int i = 0; i < 26 && pos < l; i++){
        while(cntChar[i] > 0 && pos < l){
            cntChar[i]--;
            s[pos++] = (i+'a');
        }

    }
}

// ===== Main Solve Function =====
void solve() {
    int n,l,k; cin >> n >> l >> k;
    string s; cin >> s;

    if(n == 1){
        sort(all(s));
        cout << s;
        return;
    }

    vi cntChar(26, 0);
    vector<string> table(n, string(l,'.'));
    repeat(i, n*l){
    	cntChar[s[i] - 'a']++;
    }

    int col = 0, start = 0;
    while(col < l){
        for(int i = start; i < k; i++){
            char c = findNextSmallestChar(cntChar);
            table[i][col] = c;
        }

        for(int i = n-1; i > k-1; i--){
            char c = findNextLagestChar(cntChar);
            table[i][col] = c;
        }

        if(k == 1){
            if(table[k][col] > table[k-1][col]){
                fillStringSmallest(l, table[k-1], cntChar);
                break;
            }
        }else if(k == n){
            if(table[k-1][col] > table[k-2][col]){
                fillStringSmallest(l, table[k-1], cntChar);
                break;
            }
        }else{
            if(table[k-1][col] > table[k-2][col] && table[k][col] > table[k-1][col]){
                fillStringSmallest(l, table[k-1], cntChar);
                break;
            }
        }


        int samePos = k-2;
        while(samePos >= 0 && table[k-1][col] == table[samePos][col]){
            samePos--;
        }

        if(k-1 - samePos >= 1) start = samePos+1;
        col++;
    }

    for(int i = 0; i < n ; i++){
        for(int j = 0; j < l; j++){
            if(table[i][j] == '.'){
                table[i][j] = findNextSmallestChar(cntChar);
            }
        }
        cout << table[i] << endl;
    }
    
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}