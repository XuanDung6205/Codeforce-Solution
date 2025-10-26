#include <stdio.h>
#include <string.h>

int main(){
	int t,hang=0;
	scanf("%d",&t);
	char KQ[t][60];
	for(int i=0;i<t;i++){
		int n,cot=0;
		scanf("%d",&n);
		char s[n+1]; scanf("%s",s);
		for(int j=strlen(s)-1;j>=0;j--){
		   if(s[j]=='0'){
		   	    j--;
		   	    int kitu=(s[j-1]-'0')*10+(s[j]-'0');
		   	    KQ[hang][cot]=kitu+96;cot++;
		   	    j--;
		   }else{
		   	KQ[hang][cot]=s[j]-'0'+96;cot++;
		   }
        }
        KQ[hang][cot]='\0';
        hang++;
	}
	for(int i=0;i<t;i++) printf("%s\n",strrev(KQ[i]));
}
