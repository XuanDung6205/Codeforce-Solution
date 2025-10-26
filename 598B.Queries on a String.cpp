#include <stdio.h>
#include <string.h>

void cyc(char t[],int k,int len){
	int c=0;
	(k%len!=0) ? c = k - (k/len)*len : 0;
	char front[10100],back[10100];
	strncpy(back,t+(len-c),c);
	back[c]='\0';
	strncpy(front,t,len-c);
	front[len-c]='\0';
	strcat(back,front);
	strcpy(t,back);
}

int main(){
	int m;
	char s[10100];
	scanf("%s%d",s,&m);
	int len = strlen(s);
	for(int q=0;q<m;q++){
		int l,r,k;
		scanf("%d%d%d",&l,&r,&k);
		char t[10100],front[10100],back[10100];
		strncpy(t,s+l-1,r-l+1);
		t[r-l+1]='\0';
		cyc(t,k,r-l+1);
		strncpy(front,s,l-1);
		front[l-1]='\0';
		strncpy(back,s+r,len-r);
		back[len-r] ='\0';
		strcat(front,t);
		strcat(front,back);
		strcpy(s,front);
	}
	printf("%s",s);
}
