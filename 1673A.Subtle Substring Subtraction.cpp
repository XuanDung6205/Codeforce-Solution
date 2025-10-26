#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		char s[200500];
		scanf("%s",s);
		if(strlen(s)==1){
			printf("Bob %d\n",s[0]-96);
		}else if(strlen(s)%2==0){
			int S=0;
			for(int j=0;j<strlen(s);j++){
				S+=s[j]-96;
		    }
		    printf("Alice %d\n",S);
		}else if(strlen(s)%2!=0){
			int S=0;
			for(int j=0;j<strlen(s);j++){
				S+=s[j]-96;
			}
		    int L=S-(s[strlen(s)-1]-96);
		    int R=S-(s[0]-96);
		    L>=R?printf("Alice %d\n",L-(s[strlen(s)-1]-96)):printf("Alice %d\n",R-(s[0]-96));
		}
	}
}
