#include <stdio.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,cntD=0,cntU=0;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		for(int i=0;i<n/2;i++){
			s[i]=='U' ? cntU++ : cntD++;
			s[n-i-1]=='U' ? cntU++ : cntD++;
		}
		if(n%2!=0) s[n/2]=='U' ? cntU++: cntD++;
		if(cntU==0){
			printf("NO\n"); continue;
		}
		if(n<=2){
			cntU==1 ?  printf("YES\n"): printf("NO\n");
			continue;
		}
		int turn = 1;
		while(cntU>0){
			if(cntU>=3){
			   cntU-=3; cntD+=2;	
			}else if(cntU==2) cntU=1;
			else if(cntU==1){
				cntD-=2; cntU=2; 
			}
			turn++;
			if(cntD<=0) break;
		}
		if(turn%2==0){
			cntU==1 ? printf("NO\n"): printf("YES\n");
		}else{
			cntU==1 ? printf("YES\n"): printf("NO\n");
		}	
	}
}

