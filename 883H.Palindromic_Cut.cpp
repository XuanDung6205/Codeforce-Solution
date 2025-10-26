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
string buildPaliEven(vi &cntChar){
    string z = "";
    
    for(int i = 0; i < 123; i++){
        if(cntChar[i] > 0){
            int half = cntChar[i]/2;
            cntChar[i] -= half;
            while(half > 0){
                z.pb(char(i));
                half--;
            }
        }
    }

    for(int i = 122; i >= 0; i--){
        while(cntChar[i] > 0){
            z.pb(char(i));
            cntChar[i]--;
        }
    }

    return z;
    
}

void createPaliOdd(int &k, vi &cntChar, int &n){
	string odd = "";
    for(int i = 0; i < 123; i++){
        if(cntChar[i] %2 != 0){
            odd.pb(char(i));
            cntChar[i]--;
        }
    }

    // cout << odd << endl;

    int pos = 0;
    while(sz(odd) < k){
        while(pos < 123 && cntChar[pos] == 0){
            pos++;
        }

        odd.pb(char(pos));
        cntChar[pos]--;
    }

    int len = n/k - 1;

    // cout << odd << endl;
    for(int i = 0; i < k; i++){

        if(len == 0){
            cout << odd[i] <<" ";
            continue;
        }

        int cur = 0;
        string z = "", source = "";

        while(cntChar[cur] == 0){
            cur++;
            while(cntChar[cur] > 0 && sz(source) < len){
                source.pb(char(cur));
                cntChar[cur]--;
            } 
        }


        vi cntSource(123, 0);
        // cout << source << endl;
        for(int j = 0; j < len;j++){
            cntSource[source[j]]++;
        }

        source = buildPaliEven(cntSource);
        // cout << source << endl; 



        for(int  j = 0; j < len; j++){
            if(j == len/2) cout << odd[i];
            cout << source[j];
        }
        cout << " ";

        // cout << source << endl;
        
    }

    
}

// ===== Main Solve Function =====
void solve() {
    int n; cin >> n;
    string s; cin >> s;

    vi cntChar(123, 0);
    for(int i = 0; i < n;i++){
    	cntChar[s[i]]++;
    }

    int cntOdd = 0;

    for(int i = 0; i < 123;i++){
        if(cntChar[i] % 2 != 0){
            cntOdd++;
        }
    }

    // chỉ chẵn
    if(cntOdd == 0){
        cout << 1 << endl << buildPaliEven(cntChar);
        return;
    }

    // có lẻ
    for(int i = cntOdd; i <= n; i++){
    	if(n%i == 0 && (n/i)%2 != 0){
            cout << i <<endl;
            createPaliOdd(i, cntChar, n);
            return;
    	}
    }
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}