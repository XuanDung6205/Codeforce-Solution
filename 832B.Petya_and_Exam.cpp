#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

string s,t,q;
vector<int> good_alp(26,0);

bool solve(){
	cin >> q;
	int lent = t.size(), lenq = q.size();
	int l = 0, rt = lent-1, rq = lenq-1;
	while(l<=rq && t[l] !='*' ){
		if(t[l] != q[l] && t[l] !='?'){
			return false;
		}else if(t[l] == '?' && good_alp[q[l]-'a'] == 0){
			return false;
		}
		l++;
	}
	bool isStar = (l<lent&&t[l]=='*') ? true : false;
	if(lent-lenq>=2 || (!isStar && lenq < lent)) return false;
	while(rt>l && t[rt] !='*' ){
		if(t[rt] != q[rq] && t[rt] !='?'){
			return false;
		}else if(t[rt] == '?' && good_alp[q[rq]-'a'] == 0){
			return false;
		}
		rt--;
		rq--;
	}
	for(int i=l;i<=rq;i++){
		if(good_alp[q[i]-'a'] == 1){
			return false;
		}
	}
	return true;
}

int main(){
	cin >> s >> t;
	for(char x : s){
		good_alp[x-'a'] = 1;	
	}
	int x; cin >> x;
	while(x--){
		if(solve()) cout <<"YES\n";
		else cout <<"NO\n";
	}
}