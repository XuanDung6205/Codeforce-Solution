#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	int A[t],ddA=0;
	for(int i=0;i<t;i++){
		char k[27],s[60],revk[27];
		scanf("%s",k);
		strcpy(revk,k); strrev(revk);
		scanf("%s",s);
		int r=0,l=0;
		while(k[r]!=s[0]){
			r++;
		}
		while(revk[l]!=s[0]){
			l++;
		}
		int S=0;
		for(int j=1;j<strlen(s);j++){
			int Sr=0,Sl=0,verd=1;
			while(k[r]!=s[j]){
			Sr++;
			r++;
			if(r>=26){
				verd=0;
				while(revk[l]!=s[j]){
				Sl++;
				l++;
			    }	
			break;
		    }
		}
		if(verd){
			S+=Sr;
			l=25-r;
		}
		else{
			S+=Sl;
			r=25-l;
		}
	}
	A[ddA]=S;ddA++;
    }
    for(int i=0;i<t;i++)
    printf("%d\n",A[i]);
}
