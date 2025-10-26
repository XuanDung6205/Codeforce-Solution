#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	char alp[26]={'b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
	for(int i=0;i<t;i++){
		char s[27];
		scanf("%s",s);
		int d=0,verd=1,cnt=0;
		if(strlen(s)==1&&s[0]=='a'){
			printf("YES\n");
		}else if(strlen(s)==1&&s[0]!='a'){
			printf("NO\n");
	   }else{
		while(s[d]!='a'){
			d++;
			if(d>=strlen(s)){
				break;
			}
		}
		if(s[d]!='a') printf("NO\n");
		else{
			int l=d,r=d,verd=1;
			for(int j=0;j<strlen(s)-1;j++){
				if(s[r+1]==alp[cnt]){
					r++; cnt++;
				}else if(s[l-1]==alp[cnt]){
					l--; cnt++;
				}else{
					printf("NO\n");
					verd=0;
					break;
			    	}
			    }
			    if(verd) printf("YES\n");
		    }
	    }		
    }
}
