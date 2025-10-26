#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n,cnt; cin >> n;
		vector<int> even,odd;
		for(int i=0;i<n;i++){
			int x; cin >> x;
			if(x%2==0){
				even.emplace_back(i+1);
			}else{
				odd.emplace_back(i+1);
			}
		}
		if(even.size()>0){
			cout <<"1\n"<< even[0]<<"\n";
		}else if(odd.size()>=2){
			cout <<"2\n"<<odd[0]<<" "<<odd[1]<<"\n";
		}else cout <<"-1\n";
	}
}