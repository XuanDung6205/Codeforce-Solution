#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int cmp(const void* a, const void* b){
	return  strlen(*(char**)b)-strlen(*(char**)a);
}

int main(){
	int n;
	char *Tong[3],k[3][1100],tmp[1100];
	for(int i=0;i<3;i++){
		scanf("%s",k[i]);
		Tong[i]= (char*)malloc(1100*sizeof(char));
		int h=0,len=strlen(k[i]);
		for(int j=0;j<len;j++){
			while(isalpha(k[i][j])&&j<len){
				tmp[h++]=tolower(k[i][j]); j++;
			}
		}
		tmp[h]='\0';
		strcpy(k[i],tmp);
		
		Tong[i]=k[i];
	}
	qsort(Tong,3,sizeof(char*),cmp);
	int Tlen= strlen(Tong[0])+strlen(Tong[1])+strlen(Tong[2]);
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		char s[1000];
		scanf("%s",s);
		int lens=strlen(s),hS=0,res=1;
		for(int j=0;j<lens;j++){
			isalpha(s[j]) ? tmp[hS++] = tolower(s[j]) :0;
		}
		tmp[hS]='\0';
		lens = strlen(tmp);
		if(lens!=Tlen){
		    printf("WA\n"); continue;
		}
		for(int j=0;j<3;j++){
			char *str = strstr(tmp,Tong[j]);
			if(str==NULL){
				printf("WA\n"); res=0;
				break;
			}else{
				int pos = str - tmp,lensub= strlen(Tong[j]);
				for(int j=pos;j<lensub+pos;j++) tmp[j]='0';
			}
		}
		res ? printf("ACC\n") : 0;
	}
}
