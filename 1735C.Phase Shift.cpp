#include <stdio.h>

typedef struct{
	char left,right;
	int vis;
}L; 	

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,h=0,B[26]={0},C[26]={0},cnt=0;
		scanf("%d",&n);
		char t[n+10],s[n+10];
		scanf("%s",t);
		L A[26];
		for(int i=0;i<26;i++) A[i].vis=0;		
		for(int i=0;i<n;i++){
			if(A[t[i]-'a'].vis==0){
				for(int j=0;j<26;j++){
					while((B[j]!=0||(j+'a')==t[i])&&j<26) j++;
					int pos =j,res=1; //recommend
					char find = t[i];
					while(A[pos].vis>0){
						if(A[pos].left==find){
							res =0; break;
						}
						pos = A[pos].left-'a';
				    }
					if(res){
						B[j]++; C[j]++;
						A[t[i]-'a'].vis=++cnt;
						A[t[i]-'a'].left=j+'a';
						s[h++]=j+'a';
						break;
					}
					if(cnt>=25){
						int pos=-1,ok=0;
						for(int i=0;i<26;i++){
							if(A[i].vis==0){
								pos =i; break;
							}
						}
						if(pos==-1) break;
						for(int i=0;i<26;i++){
							if(C[i]==0){
								ok =i; break;
							}
						}
						A[pos].vis=++cnt;
						A[pos].left=ok+'a';
						s[h++]=ok+'a';
						C[ok]++;
						break;
					}
				}
			}else s[h++]=A[t[i]-'a'].left;
		}
		s[h]='\0';	
		printf("%s\n",s);
		
	}
}
