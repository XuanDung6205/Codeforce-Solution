#include <stdio.h>

int main(){
	int n,cnt=0;
	scanf("%d",&n);
	char a[n+1],b[n+1];
	scanf("%s%s",a,b);
	for(int i=0;i<n;i++){
		if(a[i]!=b[i]){
			if(a[i+1]==b[i]&&b[i+1]==a[i]&&i+1<n){
				a[i] =='1' ? (a[i] ='0', a[i+1] ='1') : (a[i] ='1', a[i+1] ='0');
				cnt++;
			}else{
				a[i] == '1' ? a[i] ='0' : a[i]='1';
				cnt++;
			}
		}
	}
	printf("%d",cnt);
}
