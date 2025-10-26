#include <stdio.h>
#include <string.h>

int main(){
	int k,A[200]={0},len,h=0;
	scanf("%d",&k);
	char s[1100],t[1100],f[1100];
	scanf("%s",s);
	len=strlen(s);
	for(int i=0;i<len;i++) A[s[i]]++;
	for(int i='a';i<='z';i++){
		if(A[i]>0&&A[i]%k!=0){
			printf("-1"); return 0;
		}else continue ;
	}
	for(int i='a';i<='z';i++){
		if(A[i]>0){
			int n=A[i]/k;
			while(n>0){
				t[h]=i;
				h++;
				n--;
			}
		}else continue;
	}
	t[h]='\0'; k--;
	strcpy(f,t);
	while(k>0){
		int len=strlen(t)+strlen(f);
		strcat(t,f);
		t[len]='\0';
		k--;
	}
	printf("%s",t);
}
