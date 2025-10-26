#include <stdio.h>
#include <string.h>

int main(){
	int n,k,min=1e9;
	scanf("%d%d",&n,&k);
	char s[n+1],res[10000];
	scanf("%s",s);
	for(int i=0;i<n;i++){
		char t[10000],sub[n+1];
		strcpy(t,s);
		strncpy(sub,s+(n-i-1),i+1); sub[i+1] = '\0';
		for(int j=0;j<k-1;j++) strcat(t,sub);
		int len = strlen(t),cnt=0;
        char d[10000]; strcpy(d,t);
        
        char *check = strstr(d,s);
        while(check!=NULL){
        	int pos = check - d;
        	d[pos]='0';
        	cnt++;
        	check = strstr(d,s);
		}	
        (cnt==k && len<min) ? (strcpy(res,t),min=len) : 0;
	}
	printf("%s",res);
}



