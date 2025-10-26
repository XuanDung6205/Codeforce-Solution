#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n,max=0; cin >> n;
		int cnt = 0;
		for(int i=0;i<n;i++){
			int x; cin >> x;
			if(x > max){
				max = x;
			}else{
				cnt++;
				max = 0;
			}
			
		}
		cout << cnt<<"\n";
	}
}