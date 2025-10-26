#include <stdio.h>

void solve() {
    int n, k;
    scanf("%d %d", &n, &k);

    char s[n + 1];
    scanf("%s", s);

    int S = 0;
    for (int i = 0; i < k; ++i) {
        if(s[i]==s[n-1-i]) S++;
        else break;
    }
    
    if (S==k && k * 2 < n) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
}

int main() {
    int T;
    scanf("%d", &T);

    for (int i = 1; i <= T; ++i) {
        solve();
    }

    return 0;
}

