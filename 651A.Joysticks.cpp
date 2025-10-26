#include <bits/stdc++.h>
using namespace std;

int main(){
	int a,b, ans = 0;
	cin >> a >> b;
	while(a>0 && b>0){
		if(a>b){
			if(a%2==0){
				ans+=a/2-1;
				b+=a/2-1;
				a=2;
			}else{
				ans+=a/2;
				b+=a/2;
				a=1;
			}
		}else{
			if(b%2==0){
				ans+=b/2-1;
				a+=b/2-1;
				b=2;
			}else{
				ans+=b/2;
				a+=b/2;
				b=1;
			}
		}
		if(a<=2 && b<=2){
			if(a == 2) ans++;
			else if(b == 2) ans+=1;
			a = b = 0;
		}
	}
	cout << ans;
}