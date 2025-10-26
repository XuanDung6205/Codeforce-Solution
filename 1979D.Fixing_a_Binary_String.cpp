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

bool check(const string &s, const int &n, const int &pos, const int &k){
    bool incF = true, incJ = true;
    int j = pos, f = j+k;
    
    for(int i = pos;i < n+pos - k; i++){

        if(f >= n){
            f = pos-1;
            incF = false;
        }

        if(j >= n){
            j = pos-1;
            incJ = false;
        }

        if(s[j] == s[f]) return false;

        incJ ? j++ : j--;
        incF ? f++ : f--;

    }

    return true;
}

// ===== Main Solve Function =====
void solve() {
    int n, k;
    string s;
    cin >> n >> k >> s;

    vi suffix(n, 1), cnt(2,0);

    for(int i=n-2;i>=0;i--){
    	if(s[i] == s[i+1])
    		suffix[i] += suffix[i+1];
        cnt[s[i]-'0'] ++ ;
    }
    s[n-1]-'0' == 0 ? cnt[0]++ : cnt[1]++;

    bool invalid = true, isGreater = false;
    for(int i=0;i<n; i += suffix[i]){
    	if(suffix[i] >= k) isGreater = true;
    	if((suffix[i]+1)/2 > k){
    		cout << -1 << endl;
    		return;
    	}
    	
    }
    if(!isGreater){
    	cout << -1 << endl;
    	return;
    }

    for(int i=0;i<n;i++){
        if(suffix[i] > k){
            int add = suffix[i] - k;
            if(check(s,n, i+add, k)){
                cout << i+add << endl;
            }else{
                cout << -1 << endl;
            }
            return;
        }
    }

    for(int i = 0 ;i <n ;i+=suffix[i]){
        if(i-1>=0 && suffix[i] == k){
            if(check(s,n,i,k)){
                cout << i << endl;
                return;
            }
        }
    }


    if(cnt[0] == n || cnt[1] == n) cout << n << endl;
    else cout << -1 << endl;
    
}

int32_t main() {
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int t = 1;
    cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();

}