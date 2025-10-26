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
    int n; cin >> n;
    unordered_map<string, int> writer, genre;
    int nextGenreID = 0, nextWriterID = 0;
    vector<int> g(n), w(n);

    for(int i = 0;i < n;i++){
        string s1, s2;
        cin >> s1 >> s2;

        if(!genre.count(s1)){
            genre[s1] = nextGenreID;
            g[i] = nextGenreID++;
        }else{
            g[i] = genre[s1];
        }

        if(!writer.count(s2)){
            writer[s2] = nextWriterID;
            w[i] = nextWriterID++;
        }else{
            w[i] = writer[s2];
        }
    }

    vector<vi> adj(n, vector<int>(n));

    for(int i = 0; i < n; i++){
        for(int j = i+1; j < n;j++){
            if(g[i] == g[j] || w[i] == w[j]){
                adj[i][j] = 1;
                adj[j][i] = 1;
            }
        }
    }

    // print_All_Nest_Single_Value(adj);
    // cerr << endl;

    vector<vi> dp((1 << n)+1, vector<int>(n, 0));

    for(int u = 0; u < n; u++){
        dp[1 << u][u] = 1;
    }

    int ans = 1;
    // duyệt qua mọi tập hợp đỉnh có thể
    for(int mask = 0; mask < (1 << n); mask++){

        // duyệt từng đỉnh đã đi qua (bit 1) trong tập hợp mask
        for(int u = 0; u < n; u++){
            int bitU = (mask >> u) & 1;
            if(bitU == 0) continue;

            // duyệt tìm đỉnh v liên thông với đỉnh u
            for(int v = 0; v < n; v++){
                if(u == v) continue; // đỉnh trùng nhau
                if(adj[u][v] == 0) continue; // ko có đường đi (u,v)

                int bitV = (mask >> v) & 1;
                if(bitV == 0) continue; // v ko có trong mask

                int mask_NO_u = mask ^ (1 << u); // tắt bit thứ u của mask

                // giữ nguyên hoặc trở thành một phần của mask_no_u kết thúc ở v
                dp[mask][u] = max(dp[mask][u], dp[mask_NO_u][v] + 1);

                ans = max(ans, dp[mask][u]);

            }
        }
    }

    

   cout << n - ans << endl;
}

int32_t main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t = 1;
    cin >> t; // uncomment nếu là nhiều test
    while (t--) solve();
}