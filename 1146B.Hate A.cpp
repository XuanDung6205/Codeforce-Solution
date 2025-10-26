#include <stdio.h>
#include <string.h>

int main(){
    char s[100100],b[100100],f[100100],res[100100];
    scanf("%s",s);
    int A[26]={0},len=strlen(s),h=0,idx,S=0;
    for(int i=0;i<len;i++) A[s[i]-'a']++;
    if(A[0]==len){
    	printf("%s",s);
    	return 0;
	}
	for(int i=1;i<26;i++){
		if(A[i]%2!=0){
			printf(":(");
			return 0;
		}else{
			A[i]/=2;
			if(A[i]!=0) S++;
		}
	}
	for(int i=len-1;i>=0;i--){
		if(s[i]=='a'){
			idx=i;
			if(S>0){
				printf(":(",idx);
				return 0;
			}
			break;
		}else if(A[s[i]-'a']>0){
			b[h++]=s[i];
			idx=i;
			A[s[i]-'a']--;
			if(A[s[i]-'a']==0){
				S--;
				if(S==0) break;
			}
		}
	}
	b[h]='\0';
	strrev(b);
	h=0;
	int d=0;
	for(int i=0;i<idx;i++){
		if(s[i]!='a') f[h++]=s[i];
		res[d++]=s[i];
	}
	f[h]='\0';
	if(strcmp(f,b)==0) printf("%s",res);
	else printf(":(");
}

