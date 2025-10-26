#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n,m,x,y, ans = 0;
		cin >> n >> m >> x >> y;
		for(int i=0;i<n;i++){
			string s; cin >> s;
			for(int j=0;j<m;j++){
				if(s[j]=='.'){
					int cnt = 0;
					while(j<m && s[j]=='.') j++,cnt++;
					if(cnt == 1) ans += cnt * x;
					else{
						int cs = (cnt/2)*y+(cnt%2)*x;
						if( cs < cnt*x) ans += cs;
						else ans += cnt*x;
					}
				}
			}
		}
		cout << ans<<"\n";
	}
}