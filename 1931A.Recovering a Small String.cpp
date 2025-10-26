#include <stdio.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char s[5]="aaa";
		int n;
		scanf("%d",&n);
		while(1){
			int cnt = (s[0]-'a'+1)+(s[1]-'a'+1)+(s[2]-'a'+1);
			if(cnt==n){
				printf("%s\n",s);
				break;
			}
			s[2]+=1;
			int pos = 2;
			while(s[pos]-'a'>=26){
				s[pos]='a'; pos--;
				s[pos]+=1;
			}
		}
	}
}
