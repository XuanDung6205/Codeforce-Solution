#include <stdio.h>
#include <string.h>

int main(){
	char s[2000];
	scanf("%s",s);
	int k,len=strlen(s),e=0;
	scanf("%d",&k);
	char t[k][2000];
	if(len%k!=0){
		printf("NO");
		return 0;
	}
	for(int i=0;i<k;i++){
		int h=0;
		for(int j=e;j<len/k+i+e;j++){
			t[i][h++]=s[j];
		}
		t[i][h]='\0';
		e+=len/k;
	}
	for(int i=0;i<k;i++){
		for(int j=0;j<(len/k)/2;j++){
			if(t[i][j]!=t[i][(len/k)-j-1]){
				printf("NO");
				return 0;
			}
		}
	}
	printf("YES");
}
