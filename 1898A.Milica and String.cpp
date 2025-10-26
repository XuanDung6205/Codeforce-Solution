#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,k,SA=0,SB=0;
		scanf("%d%d",&n,&k);
		char s[n+1];
		scanf("%s",s);
		for(int j=0;j<n;j++){
			s[j]=='A' ? SA++ : SB++ ;
		}
		if(SB==k) printf("0\n");
		else if(k==0&&SA==n) printf("0\n");
		else if(k>SB){
			int S=k-SB,cnt=0;
			for(int j=0;j<n;j++){
				if(s[j]=='A'){
					cnt++;
					if(cnt==S){
						printf("1\n%d B\n",j+1);
						break;
					}
				}
			}
		}else if(SB>k){
			int S=SB-k,cnt=0;
			for(int j=0;j<n;j++){
				if(s[j]=='B'){
					cnt++;
					if(cnt==S){
						printf("1\n%d A\n",j+1);
						break;
					}
				}
			}
		}
	}
}
