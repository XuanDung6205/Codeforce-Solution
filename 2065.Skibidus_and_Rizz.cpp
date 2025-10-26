#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

void solve(){
	
	int n,m,k;
	cin >> n >> m >> k;
	string ans = "";
	if(abs(n-m) > k || (n < k && m < k)) cout <<"-1\n";
	else{
		int size = n+m, cnt = 0;
		if(n >= m){
			while(size > 0 && n > 0){
				cout << "0";
				n--;
				cnt++;
				size--;
				if(cnt == k){
					while(cnt>0 && m>0){
						cout <<"1";
						cnt--;
						m--;
						size--;
					}
				}
			}
			while(m > 0){
				cout << "1";
				m--;
			}
		}else{
			while(size > 0 && m > 0){
				cout << "1";
				m--;
				cnt++;
				size--;
				if(cnt == k){
					// cout << m <<endl;
					while(cnt>0 && n>0){
						cout <<"0";
						cnt--;
						n--;
						size--;
					}
					// cout << n <<endl;
					// cout << size <<endl;
				}
			}
			while(n > 0){
				cout << "0";
				n--;
			}
		}
		cout <<"\n";
		// << size<< "\n";
	}
	
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}