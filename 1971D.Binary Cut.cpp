#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char s[510];
		scanf("%s",s);
		int cnt=1,res=0,len = strlen(s);
		for(int i=0;i<len-1;i++){
			s[i]!=s[i+1] ? cnt++ :0;
			s[i]=='0'&&s[i+1]=='1' ? res=1 :0;
		}
		printf("%d\n",cnt-res);
	}
}
