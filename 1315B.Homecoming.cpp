#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int a,b,p;
		scanf("%d%d%d",&a,&b,&p);
		char s[100100];
		scanf("%s",s);
		long long cost=0,cos[100100]={0},hc=1,pos[100100]={1},hp=1,len = strlen(s);
		for(int i=0;i<len-1;i++){
//			printf("vitri=%d\n",i+1);
			char kitu = s[i];
			while(s[i]==kitu&&i<len-1) i++;
			kitu =='A' ? cost+=a : cost+=b;
			cos[hc++] = cost;
//			printf("Luu i=%d\n",i+1);			
			pos[hp++] =i+1;
			i-=1;
		}
		long long max = cos[hp-1];
//		printf("%d\n",max);
//		for(int i=0;i<hc;i++) printf("%d ",cos[i]);
//		printf("\n");
//		for(int i=0;i<hp;i++) printf("%d ",pos[i]);
		for(int i=0;i<hc;i++){
		    if(max-cos[i]<=p){
				printf("%lld\n",pos[i]);
				break;
			}
		}
	}
}
