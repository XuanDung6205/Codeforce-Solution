#include <stdio.h>
#define ll long long

int main(){
	ll n,cnt=0;
	scanf("%lld",&n);
	while(n>0){
		if(n%10==4||n%10==7) cnt++;
		n/=10;
	}
	if(cnt==4||cnt==7) printf("YES");
	else printf("NO");
}
