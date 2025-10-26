#include <stdio.h>
#include <string.h>

int main(){
	char cw[27]={'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    char ccw[27]={'a','z','y','x','w','v','u','t','s','r','q','p','o','n','m','l','k','j','i','h','g','f','e','d','c','b'};
    char s[105];
    scanf("%s",s);
    int j=0,k=0,S=0;
    for(int i=0;i<strlen(s);i++){
    	int Scw=0,Sccw=0;
        while(s[i]!=cw[j]){
        	j++;
        	Scw++;
        	if(j>=26) j=0;
        	
		}
		while(s[i]!=ccw[k]){
			k++;
			Sccw++;
			if(k>=26) k=0;
			
		}
		if( Scw==Sccw) S+=Scw;
		else Scw > Sccw ? S+=Sccw : S+=Scw ;
	}
    printf("%d",S);
}
