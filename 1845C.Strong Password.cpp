#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char s[300100];scanf("%s",s);
		int m,len = strlen(s),pos=0,res=0; scanf("%d",&m);
		char one[m+1],two[m+1];scanf("%s%s",one,two);
		for(int i=0;i<m;i++){
			int cnt =two[i]-one[i]+1, A[10]={0};
			for(pos;pos<len;pos++){
				if(cnt==0) break;
				(s[pos]>=one[i]&&s[pos]<=two[i])&&A[s[pos]-'0']==0 ? (cnt--,A[s[pos]-'0']++):0;          
			}
			if(cnt!=0){
				res=1;
				break;
			}
		}
		res ? printf("YES\n"): printf("NO\n");
	}
}
