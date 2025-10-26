#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	int A[t],ddA=0;
	char pi[31]={'3','1','4','1','5','9','2','6','5','3','5','8','9','7','9','3','2','3','8','4','6','2','6','4','3','3','8','3','2','7'};
	for(int i=0;i<t;i++){
		char s[31];
		scanf("%s",s);
		int S=0;
		for(int j=0;j<strlen(s);j++){
			if(s[j]==pi[j]){
				S++;
			}else break;
		}
		A[ddA]=S;ddA++;
	}
	for(int i=0;i<t;i++)
	printf("%d\n",A[i]);
}
