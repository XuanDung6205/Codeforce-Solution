#include <stdio.h>
#include <string.h>

int main(){
	int n,k,idxG=-1,idxT=-1,verd=1;
	scanf("%d%d",&n,&k);
	char s[n+1];
	scanf("%s",s);
	for(int i=0;i<n;i++){
		if(s[i]=='G'){
			idxG=i;
		}else if(s[i]=='T'){
			idxT=i;
		}
		if(idxT>0&&idxG>0) break;
	}
	if(idxG>idxT){
		for(int i=idxG;i>=0;i-=k){
		if(s[i]=='#'){
			printf("NO\n"); verd=0;
			break;
		}else if(s[i]=='T'){
			printf("YES\n"); verd=0;
			break;
		}	
	}
	    if(verd) printf("NO\n");
	}else if(idxG<idxT){
		for(int i=idxG;i<n;i+=k){
		if(s[i]=='#'){
			printf("NO\n"); verd=0;
			break;
		}else if(s[i]=='T'){
			printf("YES\n"); verd=0;
			break;
		}
	}
	    if(verd) printf("NO\n");
	}
}
