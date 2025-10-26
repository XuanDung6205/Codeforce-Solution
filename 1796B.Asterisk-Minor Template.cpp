#include <stdio.h>
#include <string.h>

int main(){
    int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char a[55],b[55];
		scanf("%s%s",a,b);
		int lena=strlen(a),lenb=strlen(b);
		if(lenb>lena){
			char s[55];
			int len=lena;
			strcpy(s,a);
			strcpy(a,b);
			strcpy(b,s);
			lena=lenb; lenb=len;
		}
		if(strcmp(a,b)==0) printf("YES\n%s\n",a);
		else{ // lena >= lenb
		int v=1;
			for(int i=0;i<lenb;i++){
				for(int j=i;j<lenb;j++){
					char s[55];
				    strncpy(s,b+i,lenb-j);
				    s[lenb-j]='\0';
				    char *res = strstr(a,s);
				    if(res!=NULL){
				    	int k=res-a;
				    	if(strlen(s)>=2){
				    		printf("YES\n*%s*\n",s); v=0;
				    		break;
						}else if(strlen(s)==1){
							if(a[0]==b[0]){
						    	printf("YES\n%c*\n",a[0]); v=0;
						    	break;
							}else if(a[lena-1]==b[lenb-1]){
								printf("YES\n*%c\n",a[lena-1]); v=0;
								break;
							}
						}
					}
				}
				if(!v) break;
			}
			if(v) printf("NO\n");
		}
	}
}
