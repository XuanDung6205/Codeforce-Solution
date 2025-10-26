#include <stdio.h>
#include <string.h>

int main(){
	char s[5500];
	scanf("%s",s);
	int A[1000],cnt=0,len=strlen(s),S=0;
	for(int i=0;i<=len-4;i++){
		if(s[i]=='b'&&s[i+1]=='e'&&s[i+2]=='a'&&s[i+3]=='r')
		A[cnt++]=i+1;
	}
	int q=0;
    for(int i=0;i<cnt;i++){
    	S += (A[i]-i -q) * (len-(A[i]+3)+1);
    	q=A[i]-i-1;
	}
	printf("%d",S);
}
