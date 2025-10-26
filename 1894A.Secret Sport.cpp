#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,SA=0,SB=0,verd=1;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		for(int j=0;j<n;j++){
			s[j]=='A'?SA++:SB++;
		}
		if(SA>SB&&s[strlen(s)-1]=='A') printf("A\n");
		else if(SA<SB&&s[strlen(s)-1]=='B') printf("B\n");
		else{
			SA=0;SB=0;
			int k=2,TA=0,TB=0;
			while(verd==1){
				for(int j=0;j<n;j++){
					if(s[j]=='A'){
						SA++;
						if(SA==k){
							TA++;
							SA=0;SB=0;
						}
					}else{
						SB++;
						if(SB==k){
							TB++;
							SB=0;SA=0;
						}
					}
				}
				if(TB>TA&&s[strlen(s)-1]=='B'){
					if(SA==0&&SB==0){
						printf("B\n");
						break;
					}
				}else if(TA>TB&&s[strlen(s)-1]=='A'){
					if(SA==0&SB==0){
						printf("A\n");
						break;
					}
				}
				k++;SA=0,SB=0,TA=0,TB=0;
			}
		}
	}
}
