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

struct Trie{
    Trie *alphabet[26];
    bool isEnd;
    bool canWin, canLose;

    Trie(){
        repeat(i, 26){
            alphabet[i] = nullptr;
        }
        isEnd = true;
        canWin = false;
        canLose = false;
    }
};

void buildTrie(Trie *root, string &s){
    int len = sz(s);
    Trie *tmpRoot = root;
    repeat(i, len){
        if(tmpRoot->alphabet[s[i] - 'a'] == nullptr){
            tmpRoot->alphabet[s[i] - 'a'] = new Trie();
            tmpRoot->isEnd = false; // hiện tại đã có node mới nên unlock
        }
        tmpRoot = tmpRoot->alphabet[s[i] - 'a'];
    }
}

void dfs(Trie * root){
    if(root->isEnd){
        root->canWin = false;
        root->canLose = true;
        return;
    }

    for(int i = 0; i < 26; i++){
        if(root->alphabet[i]){
            dfs(root->alphabet[i]);
            root->canWin = (root->canWin || !root->alphabet[i]->canWin);
            root->canLose = (root->canLose || !root->alphabet[i]->canLose);
        }
    }
}


// ===== Main Solve Function =====
void solve() {
    int n, k; cin >> n >> k;
    vector<string> s(n);

    Trie* trie = new Trie();

    repeat(i, n){
        cin >> s[i];
        buildTrie(trie, s[i]);
    }
    
    dfs(trie);
    
    bool win = trie->canWin;
    bool lose = trie->canLose;

    if(!win){
        cout << "Second";
    }else if(win && lose){
        cout << "First";
    }else{
        if(k % 2 != 0) cout << "First";
        else cout << "Second";
    }
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}