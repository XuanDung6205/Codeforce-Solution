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

struct pair_hash {
    size_t operator()(const pair<ll, ll>& x) const {
        return hash<ll>()(x.first) ^ (hash<ll>()(x.second) << 1);
    }
};


string s;
int n;
const int base = 31, base2 = 37;
const int MOD = 1e9 + 9, MOD2 = 1e9+7;

void hashCode(const string &s, int n, vector<ll> &hashPreffix, vector<ll> &power,
    vector<ll> &hashPreffix2, vector<ll> &power2){
    for(int i=0;i<n;i++){
        hashPreffix[i+1] = (hashPreffix[i] * base + (s[i] - 'a' +1)) % MOD;
        power[i+1] = ( power[i] * base ) % MOD;

        hashPreffix2[i+1] = (hashPreffix2[i] * base2 + (s[i] - 'a' +1)) % MOD2;
        power2[i+1] = ( power2[i] * base2 ) % MOD2;
    }
}

pair<ll,ll> getHash(const int &l, const int &r, vector<ll> &hashPreffix, vector<ll> &power,
    vector<ll> &hashPreffix2, vector<ll> &power2){
    ll value1 = (hashPreffix[r+1] - hashPreffix[l]*power[r-l+1]%MOD + MOD) % MOD;
    ll value2 = (hashPreffix2[r+1] - hashPreffix2[l]*power2[r-l+1]%MOD2 + MOD2) % MOD2;
    return make_pair(value1, value2);
}

// ===== Main Solve Function =====
void solve() {
    string t;
    int k, ans = 0;
    cin >> s >> t >> k;
    unordered_set<pair<ll,ll>, pair_hash> subS;
    n = sz(s);
    vector<ll> hashPreffix(n+1,0), power(n+1,1);
    vector<ll> hashPreffix2(n+1,0), power2(n+1,1);

    
    hashCode(s, n, hashPreffix, power , hashPreffix2, power2);

    for(int i=0;i<n;i++){
        int bad = 0;
    	for(int j=i;j<n;j++){
            
            if(t[s[j] - 'a'] == '0') bad++;
            if(bad > k) break;

            pair<ll,ll> value = getHash(i,j, hashPreffix, power, hashPreffix2, power2);
            if(subS.find(value) == subS.end()){
                ans++;
                subS.insert(value);
            }

    	}
        
    }

    cout << ans;
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}