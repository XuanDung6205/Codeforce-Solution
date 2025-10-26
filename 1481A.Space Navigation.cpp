#include <stdio.h>
#include <math.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int x,y,d=0,u=0,l=0,r=0;
		scanf("%d%d",&x,&y);
		char s[100010];
		scanf("%s",s);
		for(int j=0;j<strlen(s);j++){
			switch(s[j]){
				case 'D':d++;break;
				case 'U':u++;break;
				case 'L':l++;break;
				case 'R':r++;
			}
		}
		if(x>=0&&y>=0){
			if(x<=r&&y<=u) printf("YES\n");
			else printf("NO\n");
		}else if(x>=0&&y<=0){
			if(x<=r&&abs(y)<=d) printf("YES\n");
			else printf("NO\n");
		}else if(x<=0&&y<=0){
			if(abs(x)<=l&&abs(y)<=d) printf("YES\n");
			else printf("NO\n");
		}else if(x<=0&&y>=0){
			if(abs(x)<=l&&y<=u) printf("YES\n");
			else printf("NO\n");
		}
	}
}
