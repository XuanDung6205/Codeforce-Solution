#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char s[20];
		scanf("%s",s);
		int len = strlen(s),A[26]={0},cnt=0;
		for(int i=0;i<len;i++){
			if(A[s[i]-'a']==0) cnt++;
			A[s[i]-'a']++;
		}
		if(cnt==1) printf("NO\n");
		else{
			printf("YES\n");
			for(int i=0;i<len;i++){
				for(int j=0;j<26;j++){
					if(A[j]>0&&j+'a'!=s[i]) printf("%c",j+'a'),A[j]--;
				}
			}
			for(int i=0;i<26;i++){
				while(A[i]>0){
					printf("%c",i+'a'); A[i]--;
				}
			}
			printf("\n");
		}
	}
}
    
    
