#include <stdio.h>
#include <string.h>

int main(){
	int n,m,S=0;
	scanf("%d%d",&n,&m);
	if(n<=1){
		printf("0"); return 0;
	}
	char s[n][m+1];
	for(int i=0;i<n;i++) scanf("%s",s[i]);
	for(int i=0;i<n;i++){
		int Sf=0,v=1;
		for(int j=0;j<m;j++){
			int A[200]={0},Sf=0;
			if((s[i][j]=='f'||s[i][j]=='a'||s[i][j]=='c'||s[i][j]=='e')&&A[s[i][j]]==0){
				A[s[i][j]]++; Sf++; v=0; 
				if(i+1>=n) break;
			    else if((s[i+1][j]=='f'||s[i+1][j]=='a'||s[i+1][j]=='c'||s[i+1][j]=='e')&&A[s[i+1][j]]==0){	
				    A[s[i+1][j]]++; Sf++; v=0; 
				        if(j+1>=m) break;
			            else if((s[i+1][j+1]=='f'||s[i+1][j+1]=='a'||s[i+1][j+1]=='c'||s[i+1][j+1]=='e')&&A[s[i+1][j+1]]==0){
			            	A[s[i+1][j+1]]++; Sf++; v=0; 
				                if((s[i][j+1]=='f'||s[i][j+1]=='a'||s[i][j+1]=='c'||s[i][j+1]=='e')&&A[s[i][j+1]]==0){
			                    	A[s[i][j+1]]++; Sf++; v=0; 
			                    }
			            }
		        }
	        }
		    if(Sf==4){
		    	Sf=0;
		    	S++;
			}
        }
	}
	printf("%d",S);
}
