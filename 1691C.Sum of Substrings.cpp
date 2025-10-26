#include <stdio.h>
#include <math.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,k,cnt1=0,cnt0=0;
		scanf("%d%d",&n,&k);
		char s[n+1];
		scanf("%s",s);
		for(int i=0;i<n/2;i++){
			s[i]=='1' ? cnt1++ : cnt0++;
			s[n-i-1]=='1' ? cnt1++ : cnt0++;
		}
		if(n%2!=0){
			s[n/2]=='1' ? cnt1++ : cnt0++ ;
		}
		int l=0,r=n-1,res = 11*cnt1;
		while(s[l]=='0'&&l<n) l++;
		while(s[r]=='0'&&r>=0) r--;
		if(cnt1==0) printf("0\n");
		else{
			int one=0,ten=0;
			if(r+k>=n-1){
				k = abs(n-1-(r+k));
				ten = 10;
				cnt1--;
			}
			if(l-k<=0&&cnt1>0) one =1;
			printf("%d\n",res-one-ten);
		}
	}
}
