#include <stdio.h>
#include <string.h>

int main(){
	char s[50][55];
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++) scanf("%s",s[i]);
	int len = strlen(s[0]),min = 1e9;
	for(int i=0;i<n;i++){
//		printf("xet %s\n",s[i]);
		int cnt=0;
		for(int j=0;j<n;j++){
			int S=0;
			if(i==j) continue;
//			printf("chon %s\n",s[j]);
			char t[55];
			strcpy(t,s[j]);
			while(strcmp(s[i],t)!=0&&S<=len){
				char k[55],kitu=t[0];
				strncpy(k,t+1,len);
				k[len-1]=kitu; k[len] ='\0';
				strcpy(t,k);
//				printf("%s\n",k);
				S++;
			}
			if(strcmp(s[i],t)!=0){
//				printf("%s %s\n",s[i],s[j]);
				printf("-1"); return 0;
			}
			cnt+=S;
		}
		cnt < min ? min =cnt : 0;
	}
	printf("%d",min);
}
