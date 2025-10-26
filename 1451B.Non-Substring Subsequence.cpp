#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,q,l,r,d=1;
		scanf("%d%d",&n,&q);
		char s[n+1];
		scanf("%s",s);
		for(int j=0;j<q;j++){
			scanf("%d%d",&l,&r);
			l--;r--;
			if(l==0&&r==n-1) printf("NO\n");
	    	else if(l==r) printf("NO\n");
	    	else{
	    		int S=0,L=l,v=1;
	    		for(int j=0;j<n;j++){
	    			while(s[j]==s[L]){
	    				S++; L++; v=0; j++;
	    				if(j>=n||L>r) break;	
					}
					if(!v) break;
			    }
				if(S==r-l+1){
					int S=0,v=1,b=r-l;
					for(int j=0;j<n;j++){
						if(s[j]==s[l]&&!v){
							b=-1; break;
						}
						while(s[j]==s[l]&&v){
							j++; l++; S++;
							if(j>=n) break;
							else if(S==b){	
						        v=0; break;
							}
						}
					}
					if(b==-1) printf("YES\n");
					else printf("NO\n");
				}else{
					for(int j=0;j<n;j++){
						if(s[j]==s[l]) l++;
						if(l>=r) break;
					}
					if(l>=r) printf("YES\n");
					else printf("NO\n");
				}
	    	}	
	    }
    }
}
