#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){
	int n;
	scanf("%d",&n);
	getchar();
	char s[n][200];
	for(int i=0;i<n;i++){
		fgets(s[i],sizeof(s[i]),stdin);
		s[i][strlen(s[i])-1]='\0';
	}
	
	for(int i=0;i<n;i++){
		int len = strlen(s[i]),v=0,d=0;
		if(s[i][0]=='m'&&s[i][1]=='i'&&s[i][2]=='a'&&s[i][3]=='o'&&s[i][4]=='.') v=1;
		if(s[i][len-1]=='.'&&s[i][len-2]=='a'&&s[i][len-3]=='l'&&s[i][len-4]=='a'&&s[i][len-5]=='l') d=1;
		if((v&&d)||(!v&&!d)) printf("OMG>.< I don't know!\n");
		else if(v) printf("Rainbow's\n");
		else if(d) printf("Freda's\n");
	}
}
