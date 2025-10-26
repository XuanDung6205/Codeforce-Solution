#include <stdio.h>
#include <string.h>
 
int main(){
	int n,q,pos,S=0;
	scanf("%d%d",&n,&q);
	char s[n+1],t[n+1];
	scanf("%s",s);
	strcpy(t,s);
	char kitu;
//	char *current = strstr(t,"abc");
//	while(current!=NULL){
//		S++;
//		int posi= current-t;
//		t[posi]='b';
//	    current = strstr(t,"abc");	
//	}
    for(int i=0;i<n-2;i++){
    	if(s[i]=='a'&&s[i+1]=='b'&&s[i+2]=='c'){
    		S++;
    		i+=2;
		}
	}
    for(int i=0;i<q;i++){
    	int pos,kitu,v=0;
    	scanf("%d %c",&pos,&kitu);
    	if(s[pos-1]==kitu){
    		printf("%d\n",S);
    		continue;
		}else if((s[pos-1]=='a'&&s[pos]=='b'&&s[pos+1]=='c')||(s[pos-1]=='c'&&s[pos-2]=='b'&&s[pos-3]=='a')||(s[pos-1]=='b'&&s[pos-2]=='a'&&s[pos]=='c')){
    		v=1;
		}
		s[pos-1]=kitu;
		if((s[pos-1]=='a'&&s[pos]=='b'&&s[pos+1]=='c')||(s[pos-1]=='c'&&s[pos-2]=='b'&&s[pos-3]=='a')||(s[pos-1]=='b'&&s[pos-2]=='a'&&s[pos]=='c')){
			if(v){
				printf("%d\n",S);
			}else{
			    printf("%d\n",++S);
			}
		}else{
			if(v){
				printf("%d\n",--S);
			}else{
				printf("%d\n",S);
			}
		}
//		printf("%s\n",s);
	}
	
}
//12345
//123
//345
//234

