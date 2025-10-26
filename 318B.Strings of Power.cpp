#include <stdio.h>
#include <string.h>
int H[1000000]={0},M[1000000]={0};
char s[1000100];

int main(){
	scanf("%s",s);
	int len = strlen(s),hH=0,hM=0;
	for(int i=0;i<len-4;i++){
		(s[i]=='h'&&s[i+1]=='e'&&s[i+2]=='a'&&s[i+3]=='v'&&s[i+4]=='y') ? (H[hH++]=i,i+=4) : 0;	
		(s[i]=='m'&&s[i+1]=='e'&&s[i+2]=='t'&&s[i+3]=='a'&&s[i+4]=='l') ? (M[hM++]=i,i+=4) : 0;
	}
	long long pos =0,cnt=0;
	for(int i=0;i<hH;i++){
        while(H[i]>M[pos]&&pos<hM) pos++;
        cnt+=hM - pos;
        if(H[i]>M[pos]&&pos==hM) break;
	}
	printf("%I64d",cnt);
}
