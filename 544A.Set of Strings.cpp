#include <stdio.h>
#include <string.h>

int main(){
	int k,S=0;
	scanf("%d",&k);
	char s[200];
	scanf("%s",s);
	int len=strlen(s),A[26]={0};
	for(int i=0;i<len;i++){
		if(!A[s[i]-'a']){
			S++;
			A[s[i]-'a']++;
		}
		
	}
	if(k>S) printf("NO");
	else{
		printf("YES\n");
		for(int i=0;i<len;i++){
		    if(A[s[i]-'a']){
		    	A[s[i]-'a']--;
		    	while(A[s[i]-'a']==0){
		    		printf("%c",s[i]);
		    		i++;
		    		if(i>=len) break;
				}
				i--;
				if(k>1){
					printf("\n");
					k--;
				}
			}
		}
	}
}
