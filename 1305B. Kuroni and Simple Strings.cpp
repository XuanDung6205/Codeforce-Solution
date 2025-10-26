#include <stdio.h>
#include <string.h>

int main(){
	char s[11000];
	scanf("%s",s);
	int len =strlen(s),A[len],B[len],hA=0,hB=0,l=0,r=len-1;
	while(l<r){
		while(s[l]!='('){
//			printf("l = %d\n",l);
			l++;
		}
		while(s[r]!=')'){
//			printf("r = %d\n",r);
			r--;
		}
//		printf("%d %d\n",l,r);
		if(s[l]=='('&&s[r]==')'&&l<r){
			A[hA++]=l+1;
			B[hB++]=r+1;
//			printf("%d %d\n",l+1,r+1);
			s[l]='0'; s[r] ='0';
		}
		l++; r--;
	}
	if(hA+hB>0){
		printf("1\n%d\n",hA+hB);
	    for(int i=0;i<hA;i++) printf("%d ",A[i]);
	    for(int i=hB-1;i>=0;i--) printf("%d ",B[i]);
	}else printf("0");
}
