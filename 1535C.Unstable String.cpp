#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char s[200100];
		scanf("%s",s);
		long long  Sum =0,cnt =0,len =strlen(s),num =0,cnt_q=0;
		for(int i=0;i<len;i++){
			int vis =1;
		    if(s[i]=='?'){
			    cnt_q++; cnt++; num=!num;
		    }else if(s[i]==num+'0'){
		    	cnt++; cnt_q=0; num = !num;
		    }else{
		    	cnt = cnt_q+1;
		    	cnt_q=0;
			}
            Sum+=cnt;
            
	    }
	    printf("%lld\n",Sum);
	}
}
