#include <stdio.h>
#include <ctype.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int a0,b1,sl0=0,sl1=0,v=1;
		scanf("%d%d",&a0,&b1);
		int save0=a0,save1=b1;
		char s[a0+b1+1];
		int len= a0+b1;
		scanf("%s",s);
		if(a0%2!=0&&b1%2!=0){
			printf("-1\n"); 
			continue;
	    }
	    
		for(int i=0;i<len/2;i++){
			if(s[i]!=s[len-1-i]){
				if(isdigit(s[i])&&isdigit(s[len-i-1])){
					if(s[i]!=s[len-i-1]){
						v=0; break;
					}else{
						s[i]=='0' ? sl0+=2 : sl1+=2;
						
					}
				}else{
					if(s[i]=='?'){
						
						s[i]=s[len-1-i];
						s[len-1-i]=='0' ? sl0+=2 : sl1 +=2;
						
					}else if(s[len-1-i]=='?'){
					    s[len-i-1]=s[i];
					    s[i]=='0' ? sl0+=2 : sl1+=2;
					}
				}
			}else if(s[i]!='?'&&s[len-1-i]!='?'){
					s[i]=='0' ? sl0+=2 : sl1+=2;
			}
		}
		
		a0-=sl0; b1-=sl1;
		if(len%2!=0){
			if(s[len/2]!='?'){
				s[len/2]=='0' ? a0-- : b1--;
			}else if(a0%2!=0){
			
				s[len/2]='0'; a0--;
			}else{
				s[len/2]='1'; b1--;
			}
		}
		if(!v){
			printf("-1\n");
			continue;
		}
//		printf("%d %d\n",sl0,sl1);
        for(int i=0;i<len/2;i++){
        	
        	if(s[i]=='?'){
//        		printf("%s\n",s);
        		if(a0>=2){
        			s[i]='0'; s[len-1-i]='0';
        			a0-=2;
				}else if(b1>=2){
					s[i]='1'; s[len-i-1]='1';
					b1-=2;
				}
			}
		}
		if(a0!=0||b1!=0){
			printf("-1\n");
//			printf("a0=%d b1=%d\n",a0,b1);
			continue;
		}
		
		printf("%s\n",s);
	}
}





