#include <stdio.h>
#include <string.h>

int  main(){
	int n,p,q,pos=0;
	scanf("%d%d%d",&n,&p,&q);
	char s[150],t[150];
	scanf("%s",s); 
	if(p+q==n){
	    strncpy(t,s,p); t[p]='\0';
	    printf("2\n%s\n%s",t,s+p);
	}else if(n%p==0){
		printf("%d\n",n/p);
		for(int i=0;i<n;i++){
			printf("%c",s[i]);
			if((i+1)%p==0) printf("\n");
		}
	}else if(n%q==0){
		printf("%d\n",n/q);
		for(int i=0;i<n;i++){
			printf("%c",s[i]);
			if((i+1)%q==0) printf("\n");
		}
	}else{
		int N=n,cnt1=0,res=0,cnt2=0;
		while(N>0){	
			if(N%q==0){
				res=1;
				cnt2+=N/q; break;
			}else{	
				cnt1++; N-=p;
			}
		}
		
		if(!res){
			printf("-1"); return 0;
		}else{
			int S=0,i=0;
			printf("%d\n",cnt1+cnt2);
			for(i;i<n&&S<cnt1;i++){
				printf("%c",s[i]);
				if((i+1)%p==0){
					S++; printf("\n");
				}
			}
			for(int j=i,t=0;j<n;j++,t++){
				printf("%c",s[j]);
				if((t+1)%q==0) printf("\n");
			}
		}
	}
}
