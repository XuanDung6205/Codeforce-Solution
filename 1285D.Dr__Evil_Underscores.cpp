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
int node = 0;
void buildBinaryTrie(int x, vector<vi> &binaryTrie){
    int pointer = 0;
    for(int i = 30; i >= 0; i--){
        int bit = (x >> i) & 1;
        if(binaryTrie[pointer][bit] == -1){
            binaryTrie[pointer][bit] = ++node;
        }

        pointer = binaryTrie[pointer][bit];
    }
}

int find(vector<vi> &binaryTrie, int node, int bit){
    // if(bit < 0) return 0;
    if(binaryTrie[node][0] == -1 && binaryTrie[node][1] == -1) return 0;

    if(binaryTrie[node][0] == -1){
        return find(binaryTrie, binaryTrie[node][1], bit-1);
    }

    if(binaryTrie[node][1] == -1){
        return find(binaryTrie, binaryTrie[node][0], bit-1);
    }

    return (1 << bit) + min( find(binaryTrie, binaryTrie[node][0], bit-1),
                             find(binaryTrie, binaryTrie[node][1], bit-1) );
}

// ===== Main Solve Function =====
void solve() {
    int n; cin >> n;
    vector<vi> binaryTrie(n * 30 + 5, vector<int>(2, -1));
    for(int i = 0; i < n;i++){
    	int x; cin >> x;
        buildBinaryTrie(x, binaryTrie);
    }

    cout << find(binaryTrie, 0,  30);
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}   