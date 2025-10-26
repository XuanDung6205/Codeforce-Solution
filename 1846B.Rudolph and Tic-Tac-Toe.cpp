#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		char s[3][4];
		for(int j=0;j<3;j++) scanf("%s",s[j]);
		int verd=1;
		for(int j=0;j<3;j++){
			if(s[j][0]==s[j][1]&&s[j][1]==s[j][2]&&s[j][0]!='.'){
				printf("%c\n",s[j][0]); verd=0;
			    break;
			}
			if(s[0][j]==s[1][j]&&s[1][j]==s[2][j]&&s[0][j]!='.'){
				printf("%c\n",s[0][j]); verd=0;
				break;
			}
		}
		if(verd){
			if(s[0][0]==s[1][1]&&s[1][1]==s[2][2]&&s[0][0]!='.'){
				printf("%c\n",s[0][0]); verd=0;
			}else if(s[0][2]==s[1][1]&&s[1][1]==s[2][0]&&s[0][2]!='.'){
				printf("%c\n",s[0][2]); verd=0;
			}
		}
		if(verd) printf("DRAW\n");
	}
}
