#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

int main(){
	int n,ans=0,cnt=0; cin >> n;
	cin.ignore();
	string s, tmp = "";
	getline(cin,s);
	vector<int> mess_pos;
	for(int i = 0;i<s.size();i++){
		tmp+=s[i];
		if(s[i] == '.' || s[i] == '!' || s[i] == '?'){
			cnt++;
			mess_pos.emplace_back(i+1);
		}
		if(tmp.size()==n){
			if(cnt==0){
				cout <<"Impossible";
				return 0;
			}else{
				ans ++;
				i = mess_pos[mess_pos.size()-1];
				cnt = 0;
			}
			tmp = "";
		}
		// cout << tmp <<endl;
	}
	if(tmp.size()>0) ans++;
	cout << ans;
}