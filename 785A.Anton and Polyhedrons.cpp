#include <stdio.h>
#include <string.h>
char c[200002][15];

int main(){
	int n,S=0;
	scanf("%d",&n);
	for(int i=0;i<n;i++) scanf("%s",&c[i]);
	for(int i=0;i<n;i++){
		if(strcmp(c[i],"Tetrahedron")==0){

			S+=4;
		} 
		else if(strcmp(c[i],"Cube")==0){
		
			S+=6;
		} 
		else if(strcmp(c[i],"Octahedron")==0){
			
			S+=8;
		}
		else if(strcmp(c[i],"Dodecahedron")==0){
		
			S+=12;
		}
		else{
		
			S+=20;
		} 
	}
	printf("%d",S);
}
