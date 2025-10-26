#include <stdio.h>
#include <string.h>

int main(){
	int verd=1;
	for(int i=0;i<3;i++){
		char t[150],s[150][150];
		int k=0,S=0;
		fgets(t,sizeof(t),stdin);
		char *token= strtok(t," ");
		while(token!=NULL){
			strcpy(s[k],token);
			k++;
			token=strtok(NULL," ");
		}
		for(int i=0;i<k;i++){
			for(int j=0;j<strlen(s[i]);j++){
				if(s[i][j]=='e'||s[i][j]=='u'||s[i][j]=='o'||s[i][j]=='a'||s[i][j]=='i')
				S++;
			}
		}
		if(i==0&&S!=5){
			printf("NO"); verd=0;
			break;
		}else if(i==1&&S!=7){
			printf("NO"); verd=0;
			break;
		}else if(i==2&&S!=5){
			printf("NO"); verd=0;
			break;
		}
	}
	if(verd) printf("YES");
}
