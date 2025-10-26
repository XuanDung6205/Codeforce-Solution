#include <stdio.h>
#include <math.h>

int main(){
	int n,k,h=0;
	scanf("%d%d",&n,&k);
	char s[n],res[n];
	scanf("%s",s);
	for(int i=0;i<n;i++){
		if(k>=26){
			abs(s[i]-'a') > abs(s[i]-'z') ? (res[h++]='a',k-=s[i]-'a') : (res[h++]='z',k-=abs(s[i]-'z'));
		}else{
			if(abs(s[i]-k)<'a'&&s[i]+k>'z'){
				s[i]-'a' > abs(s[i]-'z') ? (res[h++]='a',k-=s[i]-'a') : (res[h++]='z',k-=abs(s[i]-'z'));
			}else{
			    (s[i]-'a') + k >=26 ? res[h++]=s[i]-k : res[h++]=s[i]+k;
			    res[h]='\0';
			    printf("%s%s",res,s+i+1);
			    k=0; break;
			}
		}
	}
	k > 0 ? printf("-1") : 0;
}

