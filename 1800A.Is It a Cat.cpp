#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
			if(tolower(s[0])!='m'){
				printf("NO\n");
			}else if(tolower(s[strlen(s)-1])!='w'){
				printf("NO\n");
			}else{
				int j=0,m=0,e=0,o=0,w=0;
				while(j<strlen(s)){
					while(tolower(s[j])=='m'){
						j++;
						m++;
					}
					while(tolower(s[j])=='e'){
						j++;
						e++;
					}
					while(tolower(s[j])=='o'){
					    j++;
					    o++;
					}
					while(tolower(s[j])=='w'){
						j++;
						w++;
					}
					break;
				}
				if((m+e+o+w!=strlen(s))||(m==0||e==0||o==0||w==0)) printf("NO\n");
				else printf("YES\n");
			}
		}
}
