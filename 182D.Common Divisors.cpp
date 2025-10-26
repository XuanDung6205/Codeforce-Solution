#include <stdio.h>
#include <string.h>

int main(){
	char s[100100],t[100100];
	scanf("%s%s",s,t);
	int lens=strlen(s),lent=strlen(t),cnt=0;
	if(lent<lens){
		char tmp[100010];
		strcpy(tmp,s);
		strcpy(s,t);
		strcpy(t,tmp);
		int len = lens;
		lens = lent;
		lent = len;
	}
	char q[100100];
	strncpy(q,t,lens);
	q[lens]='\0';
	if(strcmp(s,q)!=0) printf("0");
	else{  // lens <= lent
		for(int i=1;i<=lens;i++){
			int res =1;
			if(lens%i==0&&lent%i==0){
				char w[i+1];
				strncpy(w,s,i);
				w[i]='\0';
				int N = lent/i,S=0;
				for(int j=0;j<N;j++){
					char e[i+1];
					strncpy(e,t+S,i);
					e[i]='\0';
					if(strcmp(e,w)!=0){
						res =0; break;
					}
					S+=i;
				}
				res ? cnt++ : 0;
			}
		}
		printf("%d",cnt);
	}
}
