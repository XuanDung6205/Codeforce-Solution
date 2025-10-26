#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

int main(){
	string s; cin >> s;
	string pivot = "AHIMOoTUVvWwXxY";
	vector<int> a(125,0);
	for(int i=0;i<pivot.size();i++){
		a[pivot[i]]=1;
	}
	map<char, char> op = {{'p', 'q'}, {'q', 'p'}, {'d', 'b'}, {'b', 'd'}};
	int len = s.size();
	for(int i=0;i<len/2;i++){
		if(s[i] == s[len - i -1] && a[s[i]]==1){
			continue;
		}else if(op[s[i]] == s[len - i - 1]){
			continue;
		}else{
			cout <<"NIE";
			return 0;
		}
	}
	if(len % 2 !=0 && a[s[len/2]] == 0){
		cout <<"NIE";
		return 0;
	}
	cout <<"TAK";
}