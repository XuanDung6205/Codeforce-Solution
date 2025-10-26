#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	char* s=(char*)malloc(1000000*sizeof(char));
	scanf("%s",s);
	int pos = -1,len = strlen(s);
	for(int i=0;i<len-1;i++){
		if((s[i]-'0')%2==0){
			if(s[i]<s[len-1]){
				pos = i;
				break;
			}
			pos = i;
		}
	}
	if(pos==-1) printf("-1");
	else{
		char tmp = s[pos];
		s[pos] = s[len-1];
		s[len-1] = tmp;
		printf("%s",s);
    }
}
