#include <stdio.h>
#include <string.h>

int main(){
	char s[200500],t[200500];
	scanf("%s %s",s,t);
	int idxt=strlen(t)-1,idxs=strlen(s)-1,Ss=0,St=0;
	if(strlen(s)>=strlen(t)){
		for(int i=strlen(s)-1;i>=0;i--){
		    if(s[i]!=t[idxt]){
			    Ss=i+1;
			    St=idxt+1; break;
		    }else if(s[i]==t[idxt]) idxt--;
	    }
	}else{
		for(int i=strlen(t)-1;i>=0;i--){
		    if(t[i]!=s[idxs]){ 	
			    Ss=i+1;
			    St=idxs+1; break;
		    }else if(t[i]==s[idxs]) idxs--;
	    }
	}
	printf("%d",Ss+St);
}
