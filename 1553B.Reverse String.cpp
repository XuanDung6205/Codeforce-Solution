#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char s[510],t[1010];
		scanf("%s%s",s,t);
		int i=0,lens=strlen(s),lent=strlen(t),res=0;
		while(i<lens){
			int cnt=0,pos=i;
//			printf("i=%d\n",i);
			while(s[pos]==t[cnt]&&pos<lens){
//				printf("pos=%d cnt=%d\n",pos,cnt);
				int curr=pos,S=cnt;
			    while(s[curr]==t[S]&&curr>=0){
			    	curr--; S++;
				}
//				printf("S=%d curr=%d\n",S,curr);
				if(S==lent){
				    res=1; break;
			    }else{
			    	pos++;
			    	cnt++;
				}
			}
			if(res) break;
			i++;
		}
		
		res ? printf("YES\n") : printf("NO\n");
	}
}
