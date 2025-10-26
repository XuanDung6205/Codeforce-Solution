#include <stdio.h>
 
int main(){
    int T;
    scanf("%d",&T);
    for(int i=0;i<T;i++){
        int n,A[26]={0},S=0,cnt=0;
        scanf("%d",&n);
        char s[n+1];
        scanf("%s",s);
        for(int j=0;j<n;j++){
            if(A[s[j]-'a']==0) cnt++;
            S+=cnt;
            A[s[j]-'a']++;
        }
        printf("%d\n",S);
    }
}
