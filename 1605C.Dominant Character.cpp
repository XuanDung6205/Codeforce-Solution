#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char t[7][10]={"aa","aba","aca","abca","acba","abbacca","accabba"};

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char *s=(char*)malloc(1000100*sizeof(char));
		int n,min=-1;
		scanf("%d%s",&n,s);
		for(int i=0;i<7;i++){
			char *str = strstr(s,t[i]);
			if(str!=NULL){
				min = strlen(t[i]);
				break;
			}
		}
		printf("%d\n",min);
		free(s);
	}
}

