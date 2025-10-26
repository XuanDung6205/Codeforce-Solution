#include <stdio.h>
#include <string.h>

int main(){
	int cnt=0;
	char s[1100],f[]="heidi";
	scanf("%s",s);
	for(int i=0;i<strlen(s);i++){
		if(s[i]==f[cnt]) cnt++;
	}
	if(cnt==5) printf("YES");
	else printf("NO");
}
