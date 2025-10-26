#include <stdio.h>
#include <string.h>

int main(){
	int n,SL=0,SO=0,verd=1,idx;
	scanf("%d",&n);
	char s[n+1];
	scanf("%s",s);
	for(int i=0;i<n;i++){
		s[i]=='L' ? SL++ : SO++;
	}
	if(SL==2||SO==2){
		if(s[0]=='L'&&s[strlen(s)-1]=='L'){
			idx=n; verd=0;
		}else if(s[0]=='O'&&s[strlen(s)-1]=='O'){
			idx=n; verd=0;
    	}
	}
	if(verd){
		int sl=0,so=0;
		for(int i=0;i<n;i++){
		    if(s[i]=='L'){
		    	sl++;
		    	SL--;
			}else{
				so++;
				SO--;
			}
			if(sl!=SL&&so!=SO){
				idx=i+1; break;
			}
		}
	}
	if(idx==n) printf("-1");
	else printf("%d",idx); 
}
