#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){
	char s[200100],t[200100],L[200100];
	scanf("%s%s",s,t);
	int A[150]={0},lens=strlen(s),lent=strlen(t),h=0;
	int cntY=0,cntW=0;
	for(int i=0;i<lent/2;i++){
		A[t[i]]++; A[t[lent-i-1]]++;
	}
	if(lent%2!=0) A[t[lent/2]]++;
	for(int i=0;i<lens/2;i++){
		A[s[i]]>0 ? (cntY++,A[s[i]]--) : L[h++] = s[i];
		A[s[lens-i-1]]>0 ? (cntY++,A[s[lens-i-1]]--) : L[h++]=s[lens-i-1];
	}
	if(lens%2!=0)
	A[s[lens/2]]>0 ? (cntY++,A[s[lens/2]]--) : L[h++]=s[lens/2];
	for(int i=0;i<h;i++){
		char kitu='0';
		if(L[i]>='A'&&L[i]<='Z') kitu = tolower(L[i]);
		else kitu  = toupper(L[i]);
		if(A[kitu]>0&&kitu!='0') cntW++,A[kitu]--;
	}		
	printf("%d %d",cntY,cntW);
}
