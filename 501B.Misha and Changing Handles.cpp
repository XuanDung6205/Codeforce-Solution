#include <stdio.h>
#include <string.h>

int main(){
	int q=0,h=0;
	scanf("%d",&q);
	char Old[1000][30],New[1000][30],list1[1000][30],list2[1000][30];
	for(int i=0;i<q;i++) scanf("%s%s",Old[i],New[i]);
	for(int i=0;i<q;i++){
		if(Old[i][0]=='\0') continue;
		char k[30];
		strcpy(k,New[i]);
		for(int j=i+1;j<q;j++){
			if(j>=q) break;
			else if(strcmp(k,Old[j])==0){
				strcpy(Old[j],"\0");
				strcpy(k,New[j]);
			}
		}
		strcpy(list1[h],Old[i]);
		strcpy(list2[h],k);
		h++;
	}
	printf("%d\n",h);
	for(int i=0;i<h;i++) printf("%s %s\n",list1[i],list2[i]);
}
