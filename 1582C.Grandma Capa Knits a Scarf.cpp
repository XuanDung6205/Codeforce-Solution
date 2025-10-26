#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		int l=0,r=n-1,S=0,cnt=0,v=1;
		while(s[l]==s[r]&&l<r){
			l++; r--; S+=2;
		}
		if(S==n||S==n-1){
			printf("0\n");
			continue;
		}
		int cntl=0,cntr=0,l1=l,r1=r;
		char kitul=s[l],kitur=s[r];
		while(l<r){
			if(s[l]!=s[r]){
				if(s[l]==kitul){
				    cntl++; l++;
			    }else if(s[r]==kitul){
				    cntl++; r--;
			    }else{
				    cntl=-1;
				    break;
			    }
			}else{
				l++; r--;
			}
		}
		while(l1<r1){
			if(s[l1]!=s[r1]){
				if(s[l1]==kitur){
				    cntr++; l1++;
			    }else if(s[r1]==kitur){
				    cntr++; r1--;
			    }else{
				    cntr=-1;
				    break;
			    }
			}else{
				l1++; r1--;
			}
		}
//		printf("%d %d",cntl,cntr);
		if(cntl!=-1&&cntr!=-1){
			cntl <= cntr ? printf("%d\n",cntl) : printf("%d\n",cntr);
		}else if(cntl==-1) printf("%d\n",cntr);
		else if(cntr==-1) printf("%d\n",cntl);
		else printf("-1\n");
	}
}
