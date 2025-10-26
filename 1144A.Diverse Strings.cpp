#include <stdio.h>
#include <string.h>

int main(){
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		char s[150];
		scanf("%s",s);
		int S=0,A[200]={0},verd=1;
		for(int j=0;j<strlen(s);j++){
			A[s[j]]++;
			if(A[s[j]]>1){
				printf("NO\n");
				verd=0;
				break;
			}
		}
		if(verd){
			for(int j='a';j<='z';j++){
				verd=1;
			    while(A[j]==1){
			    	j++;
			    	verd=0;
				}
				if(!verd) S++;
		    }
		    if(S>=2) printf("NO\n");
		    else printf("YES\n");
	    }
		
	}
}
