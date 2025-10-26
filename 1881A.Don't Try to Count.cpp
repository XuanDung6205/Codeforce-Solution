#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,m,S1=0,S=0;
		scanf("%d%d",&n,&m);
		char x[n+100000],s[m+1];
		scanf("%s %s",x,s);
		while(strlen(x)<strlen(s)){
			S1++;
            char q[100000];
            strcpy(q,x);
			strcat(x,q);
		}
    int u=0;
		while(u<2){
			int verd=1;
			for(int j=0;j<strlen(x)-strlen(s)+1;j++){
				int S2=0;
				for(int k=0;k<strlen(s);k++){
					if(s[k]==x[j+k]) S2++;
				}
				if(S2==strlen(s)){
					verd=0;
					printf("%d\n",S+S1);
					u+=7;
					break;
				}
			}
			if(verd){
				u++;S++;
				char p[10000];
				strcpy(p,x);
				strcat(x,p);
			}
		}
		if(u==2) printf("-1\n");	    
	}
}
