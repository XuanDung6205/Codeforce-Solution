#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char s[110],h[110];
		scanf("%s%s",s,h);
		int lens=strlen(s),lenh=strlen(h);
		if(lens>lenh) printf("NO\n");
		else if(lens==lenh){
			int A[26]={0},B[26]={0},v=1;
			for(int i=0;i<lens;i++){
				A[s[i]-'a']++;
				B[h[i]-'a']++;
			}
			if(memcmp(A,B,sizeof(A))==0) printf("YES\n");
			else printf("NO\n");
		}else{ // lens < lenh
			int A[26]={0},v=1;
			for(int i=0;i<lens;i++) A[s[i]-'a']++;		
			for(int i=0;i<lenh-lens+1;i++){
				int B[26]={0};
				for(int j=i;j<lens+i;j++) B[h[j]-'a']++;
				if(memcmp(A,B,sizeof(A))==0){	
					printf("YES\n"); v=0;
					break;	
				}
				
			}
            if(v) printf("NO\n");
		}
	}
}
