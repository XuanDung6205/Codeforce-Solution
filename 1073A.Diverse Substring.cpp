#include <stdio.h>
#include <string.h>

int main(){
	int n;
	scanf("%d",&n);
	char s[n+1];
	scanf("%s",s);
	for(int i=0;i<n-1;i++){
		for(int j=i;j<n;j++){
			if(j>=n-1) break;
			char k[1100]="";
			int lenk=n-j,A[26]={0},t=lenk/2,v=1;
			strncpy(k,s+i,n-j);
			k[n-j]='\0';
			for(int u=0;u<lenk;u++){
				A[k[u]-'a']++;
			}
			for(int u=0;u<26;u++){
				if(A[u]>0&&A[u]>t){
					v=0; break;
				}
			}
			if(v){
				printf("YES\n%.*s",n-j,s+i);
				return 0;
			}
		}
    }
    printf("NO");
}
