#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char s[200100],t[200100];
		scanf("%s",s);
		int len=strlen(s),h=0,S1=0,S0=0,S=0;
		for(int i=0;i<len;i++) 
		    s[i]=='0' ? S0++ : S1++;
		if(S0==S1) printf("0\n");
		else if(S0==0||S1==0) printf("%d\n",len);
		else{
			for(int i=0;i<len;i++){
				if(s[i]=='0'&&S1>0){
					t[h++]='1'; S1--;
				}else if(s[i]=='1'&&S0>0){
					t[h++]='0'; S0--;
				}else{
					if(S0==0){
						for(int j=i;j<len;j++)
							t[h++]='1';
						break;
					}else if(S1==0){
						for(int j=i;j<len;j++)
							t[h++]='0';
						break;
					}
				}
			}
			t[h]='\0';
			int k=0;
			for(int i=0;i<len;i++){
				int v=1;
				if(s[i]==t[k]){
					while(k<len&&s[i]==t[k]){
						S++; k++; 
						if(k>=len){
							v=0;
							break;
						}
					}	
				}else{
				  k++;	if(k>=len) break;
				} 
				if(!v) break;
			}
			printf("%d\n",S);
		}
	}
}
