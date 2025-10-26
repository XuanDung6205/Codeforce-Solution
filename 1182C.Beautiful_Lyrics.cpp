#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

int main(){
	ios_base::sync_with_stdio(false);cin.tie(NULL);
	int n; cin >> n;
	vector<vector<string>> count(1000000);
	vector<string> s(n);
	map<pair<char,int>, vector<string>> mp;
	for(int i=0;i<n;i++){
		cin >> s[i];
		int size = s[i].size(), cnt = 0;
		char lastChar;
		for(int j = 0; j < size; j++){
			if(s[i][j]=='a'||s[i][j]=='e'||s[i][j]=='o'||s[i][j]=='i'||s[i][j]=='u'){
				cnt++;
				lastChar = s[i][j];
			}
		}
		
		mp[make_pair(lastChar, cnt)].emplace_back(s[i]);
	}

	vector<int> num, check(1000000, 0);
	vector<string> t;
	for(auto x : mp){
		int lent = x.second.size();
		
		if(lent > 1){
			
			if(lent%2!=0){

				if(check[x.first.second] == 0){
					num.emplace_back(x.first.second);
					check[x.first.second] = 1;
				}

				count[x.first.second].emplace_back(x.second[lent-1]);
				lent--;
				
			}
			for(int i=0;i<lent;i++){
				
				t.emplace_back(x.second[i]);
			}
			
		}else{
			if(check[x.first.second] == 0){
				num.emplace_back(x.first.second);
				check[x.first.second] = 1;
			}
			count[x.first.second].emplace_back(x.second[0]);
		}
	}

	if(t.size() == 0){
		cout << 0;
		return 0;
	}

	

	int size = num.size(), lent = t.size(), pointer = 0;
	vector<string> ans;
	
	for(int i=0;i<size;i++){
		int lenCount = count[num[i]].size(); // xét thằng đơn
		if(lenCount > 1){
			if(lenCount%2!=0) lenCount--;
			for(int j=0;j<lenCount && pointer < lent;j++){
				ans.emplace_back(count[num[i]][j]);
				ans.emplace_back(t[pointer++]);
			}
		}
	}

	int leftOver = (lent-pointer)/4;
	while(leftOver > 0){
		ans.emplace_back(t[pointer]);
		ans.emplace_back(t[pointer+2]);
		ans.emplace_back(t[pointer+1]);
		ans.emplace_back(t[pointer+3]);
		pointer+=4;
		leftOver--;
	}

	int lenAns = ans.size();
	cout << lenAns/4<<"\n";
	for(int i=0;i<lenAns-1;i+=2){
		cout << ans[i]<<" " << ans[i+1]<<"\n";	
	}

}