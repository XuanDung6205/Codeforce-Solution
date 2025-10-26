#include <stdio.h>
int A[500][500]={0};

int main(){
	int h,w,x=-1,y=-1;
	scanf("%d%d",&h,&w);
	char s[h][w+1];
	for(int i=0;i<h;i++) scanf("%s",s[i]);
	for(int i=1;i<h-1;i++){
		int res=1;
		for(int j=1;j<w-1;j++){
			if(s[i][j]=='*'&&s[i-1][j]=='*'&&s[i+1][j]=='*'&&s[i][j-1]=='*'&&s[i][j+1]=='*'){
				x=i; y=j; res=0; break;
		    }	
		}
		if(!res) break;
	}
	if(x==-1&&y==-1){
		printf("NO"); return 0;
	}
	for(int i=0;i<w;i++){
		int res=1;
		while(s[x][i]=='*'&&i<w){
			A[x][i]++;
			i++;
			res=0;
		}
		if(!res) break;
	}
	for(int i=0;i<h;i++){
		int res=1;
		while(s[i][y]=='*'&&i<h){
			A[i][y]++;
			i++;
			res=0;
		}
		if(!res) break;
	}
	for(int i=0;i<h;i++){
		for(int j=0;j<w;j++){
			if(s[i][j]=='*'&&A[i][j]==0){
				printf("NO");
				return 0;
		    }	
		}
	}
	printf("YES");
}
