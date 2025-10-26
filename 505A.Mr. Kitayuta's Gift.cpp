#include <stdio.h>
#include <string.h>

int pali(char d[]){
	int len=strlen(d);
	for(int i=0;i<len/2;i++){
		if(d[i]!=d[len-1-i]) return 0;
	}
	return 1;
}
 
int main(){
	int A[26]={0},S=0,h=0;
	char s[20],t[20];
	scanf("%s",s);
	int len=strlen(s);
	for(int i=0;i<len;i++){
		if(A[s[i]-'a']==0){
			t[h++]=s[i];
			A[s[i]-'a']++;
		}
	}
	char d[20];
	for(int i=0;i<h;i++){
		for(int j=0;j<len;j++){		
			int pos=0;
			d[j]=t[i];
			for(int k=0;k<len;k++){
				if(k==j) pos++;
				d[pos++]=s[k];
			}
			d[pos]='\0';
			if(pali(d)){
			    printf("%s",d);
				return 0;
			}
			
		}
	    strcpy(d,s);
	    d[len]=s[i];
	    d[len+1]='\0';
	    if(pali(d)){
	    	printf("%s",d);
	    	return 0;
		}
	}
	printf("NA");
}
