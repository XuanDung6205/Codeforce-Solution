#include <stdio.h>
#include <string.h>

int main(){
	char k[]="hgfedfbh";
	printf("%s",strrev(k));
	int n;
	scanf("%d",&n);
	char s[n+1],kitu;
	scanf("%s",s);
	int len = strlen(s);
	for(int i=0;i<len-1;i++){
	    if(s[i]>s[i+1]){
	    	printf("%.*s%s",i,s,s+i+1);
	    	return 0;
		}
	}
	printf("%.*s",len-1,s);
}
