#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char kitu;
    int *pos;
    int h,v;
} sw;

int main() {
    int n, m, diff[26] = {0},cnt=0;
    scanf("%d%d", &n, &m);
    char s[n + 1];
    scanf("%s", s);
    getchar();
    sw A[26];
    for (int i = 0; i < 26; i++) {
        A[i].h = 0;
        A[i].v=0;
        A[i].pos = (int *)malloc(200000 * sizeof(int));
    }
    for (int i = 0; i < n; i++) {
        if (diff[s[i] - 'a'] == 0) {
            A[s[i] - 'a'].kitu = s[i];
            A[s[i]-'a'].v=1;
            diff[s[i] - 'a']++;
        }
        A[s[i] - 'a'].pos[A[s[i] - 'a'].h++] = i;
    }
    char t[200000][5];
    int row=0;
    fflush(stdin);
    for(int i=0;i<m;i++){
    	fgets(t[row++],5,stdin);
	}
    for(int i=0;i<26;i++){
    	if(A[i].v){
    		int res=0;
    		char alp = A[i].kitu;
    		for(int j=0;j<row;j++){
    			if(t[j][0]==alp){
    				alp =t[j][2];
    				res=1;
				}
    			else if(t[j][2]==alp){
    				alp = t[j][0];
    				res=1;
				}
			}
			if(res){
				for(int j=0;j<A[i].h;j++){
				    s[A[i].pos[j]]=alp;
			    }
			}	
		}
	}
    printf("%s", s);
}



