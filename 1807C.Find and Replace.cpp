#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n;
		scanf("%d",&n);
		char s[n+1];
		int verd=1;
		scanf("%s",s);
		for(int j=0;j<strlen(s)-1;j++){
			for(int k=j;k<strlen(s)-1;k++){
				char kitu=s[k];
				int S=0;
				while(kitu!=s[k+1]){	
					k++;S++;
					if(k==strlen(s)-1){
						if(S%2==0) S++;
						break;
					}
		}
				if(S%2==0){
					printf("NO\n");
					verd=0;
					break;
				}
			}
			if(!verd) break;
		}
		if(verd) printf("YES\n");
	}
}
