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
struct Node{
    vector<Node*> nodes;
    int cnt;
};

Node* createNewNode(){
    Node *node = new Node;
    vector<Node*> arrNodes(2, nullptr);
    node -> nodes = arrNodes;
    node -> cnt = 0;

    return node;
}

void buildBinaryTrie(Node* root, int p){
    Node * tmpRoot = root;
    for(int i = 29; i >= 0; i--){
        int bit = (p >> i) & 1; // lấy bit thứ i
        if((tmpRoot -> nodes[bit]) == nullptr){ // nếu chưa có node => tạo node
            tmpRoot -> nodes[bit] = createNewNode();
        }
        
        tmpRoot = tmpRoot -> nodes[bit];
        tmpRoot -> cnt++;
    }
}

int findMin(Node* root, int a){
    int ans =  0;
    Node * tmpRoot = root;
    for(int i = 29; i >= 0 ;i--){
        int bit = (a >> i) & 1;

        if(tmpRoot -> nodes[bit] != nullptr && tmpRoot -> nodes[bit] -> cnt > 0){
            ans += bit * (1 << i);
            tmpRoot = tmpRoot -> nodes[bit];
        }else{
            ans += !bit * (1 << i);
            tmpRoot = tmpRoot -> nodes[!bit];
        }

        tmpRoot -> cnt--;
    }
    return ans;
}

// ===== Main Solve Function =====
void solve() {
    int n; cin >> n;
    vi A(n), P(n);
    Node *rootBinaryTrie = createNewNode();

    repeat(i, n){
    	cin >> A[i];
    }

    repeat(i, n){
    	cin >> P[i];
        buildBinaryTrie(rootBinaryTrie, P[i]);
    }

    repeat(i, n){
        int value = findMin(rootBinaryTrie, A[i]) ^ A[i];
        cout << value << " ";    
    }
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    // cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}