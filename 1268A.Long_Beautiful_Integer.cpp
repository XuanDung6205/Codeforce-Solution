#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

int main(){
	int n,k,pos = 0, Min;
	string s;
	cin >> n >> k >> s;
	bool eq = true, isCheck = false;
	string t = s.substr(0,k);
	int len = t.size();
	for(int i=0;i<n/k;i++){
		int pos = 0;
		for(int j=i*k;j<i*k+k;j++,pos++){
			if(t[pos] > s[j]){
				isCheck = true;
				break;
			}
			if(t[pos] < s[j]){
				isCheck = true;
				eq = false;
				break;
			}
		}
		if(isCheck) break;
	}
	if(!isCheck){
		for(int i=0;i<n%k;i++){
			if(t[i] > s[len * (n/k) + i]) break;
			if(t[i] < s[len * (n/k) + i]){
				eq = false;
				break;
			}
		}
	}
	
	
	if(!eq){
		int pos = t.size()-1;
		while(pos>=0 && t[pos] == '9'){
			t[pos] = '0';
			pos--;
		}
		t[pos] = (t[pos]+1);
	}

	cout << n <<"\n";
	for(int i=0;i<n/k;i++){
		cout << t;
	}
	for(int i=0;i<n%k;i++){
		cout << t[i];
	}
}