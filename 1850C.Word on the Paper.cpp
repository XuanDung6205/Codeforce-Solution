#include <stdio.h>
#include <string.h>
char c[5000][5000];

int main(){
	int t,ddic=0;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int ddjc=0;
		char s[9][9];
		for(int j=0;j<8;j++){
			scanf("%s",s[j]);
		}
		for(int j=0;j<8;j++){
			int verd=0;
			for(int k=0;k<8;k++){
				while(s[k][j]!='.'){
					c[ddic][ddjc]=s[k][j];
					ddjc++;
					k++;
				//	if(k>=8) break;
					verd=1;
				} 
			}
			if(verd) ddic++;
		}
	}
	for(int i=0;i<ddic;i++){
		printf("%s\n",c[i]);
	}
}
