#include <stdio.h>
#include <string.h>

int main(){
	int n;
	scanf("%d",&n);
	char s[n+1],s1[3];
	scanf("%s",s);
	int max=-1e9,cnt=0;
	for(int i=0;i<strlen(s)-1;i++){
		int S=0;
		for(int j=0;j<strlen(s)-1;j++){
			if(s[i]==s[j]&&s[i+1]==s[j+1]) S++;
		}
		if(max<S){
			max=S;
			s1[cnt]=s[i];
			s1[cnt+1]=s[i+1];	
		}
	}
	s1[cnt+2]='\0';
	printf("%s",s1);
}
