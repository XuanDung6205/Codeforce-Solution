#include <stdio.h>
#include <math.h>
#include <string.h>
char m[6][10]={"aa","aaa","aaaa","aaaaa","aaaaaa"};

int main(){
	int n,k,cnt=0;
	scanf("%d%d",&n,&k);getchar();
	int pos=n-2,len=strlen(m[pos]),p=pow(len,6),j=0;
	char s[p][10],lis[k][10];
	for(int i=0;i<k;i++) {	
		fgets(lis[i],10,stdin);
	}
	while (1) {
		int P = len-1;
        strcpy(s[j++],m[pos]);
        while (P >= 0 && m[pos][P] == 'f') {
            m[pos][P] = 'a'; 
            P--; 
        }
        if (P < 0) break;
        m[pos][P]++;
    }
    for(int i=0;i<p;i++){
    	int res=0,rec=strlen(s[i]);
    	char tmp[100]; 
		strcpy(tmp,s[i]);
    	for(int w=0;w<len-1;w++){
    		res=0;
    		for(int t=0;t<k;t++){
                if(s[i][w]==lis[t][0]&&s[i][w+1]==lis[t][1]){
                 	s[i][w+1]=lis[t][3]; res=1; rec=t;
					break;
				}
			}
			if(!res) break;
		}
		(res==1&&lis[rec][3]=='a') ? cnt++ :0;
	}
	printf("%d",cnt);
}


