#include <stdio.h>
#include <string.h>

int main(){
	char s[200100];
	scanf("%s",s);
	int len = strlen(s);
	for(int i=0;i<len-1;i++){
		if(s[i]==s[i+1]){
			int A[26]={0};
            A[s[i]-'a']++;
            A[s[i+1]-'a']++;
            A[s[i+2]-'a']++;
            for(int j=0;j<26;j++){
                if(A[j]==0){
           		    s[i+1]=j+'a';
				    break;
			    }
		    }
		}
	}
	s[len]='\0';
	printf("%s",s);
}
