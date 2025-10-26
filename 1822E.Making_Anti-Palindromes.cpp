#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin >> n;
    string s; cin >> s;
    if(n%2!=0){
        cout <<-1<<"\n";
        return;
    }else{
        int cnt=0;
        map<char,int> mp,same;
        for(int i=0;i<n/2;i++){
            if(s[i]==s[n-i-1]){
                same[s[i]]++;
                cnt++;
            } 
            mp[s[i]]++;
            mp[s[n-i-1]]++;
        }
        for(auto x : mp){
            if(x.second>n/2){
                cout <<-1<<"\n";
                return;
            }
        }
        for(auto x : same){
            if(x.second>cnt/2){
                cout << x.second<<endl;
                return;
            }
        }
        cout << (cnt+1)/2<<"\n";
    }
}

int main(){
    int T; cin >> T;
    while(T--) solve();
}