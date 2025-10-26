#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n;
		scanf("%d",&n);
		int SL[150]={0},Occ[150]={0},ddK=0;
		char LKN[150];
		for(int j=0;j<n;j++){
		    char s[1005];
		    scanf("%s",s);
		    for(int k=0;k<strlen(s);k++){
		    	SL[s[k]]++;
		    	if(Occ[s[k]]==0){
		    		LKN[ddK]=s[k];
		    		ddK++;
				}
				Occ[s[k]]++;
			}
		}
		int verd=1;
		for(int j=0;j<ddK;j++){
			if(SL[LKN[j]]%n!=0){
				printf("NO\n");verd=0;
				break;
			}
		}
		if(verd) printf("YES\n");
	}
}
