#include <stdio.h>
#include <stdlib.h>
#include <string.h>
 
int cmp(const void *a, const void *b) {
    return strcmp(*(char**)a, *(char**)b);
}
 
int main(int argc, const char* argv[]) {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
 
        char **strs = (char **) malloc(n * sizeof(char*));
        for (int i = 0; i < n; i++) {
            strs[i] = (char *) malloc(9 * sizeof(char));
        }
 
        char **copy = (char **) malloc(n * sizeof(char*));
        for (int i = 0; i < n; i++) {
            copy[i] = (char *) malloc(9 * sizeof(char));
        }
 
        for (int i = 0; i < n; i++) {
            scanf("%s", strs[i]);
            strcpy(copy[i], strs[i]);
        }
 
        qsort(strs, n, sizeof(char *), cmp);
 
        for (int i = 0; i < n; i++) {
            int len = strlen(copy[i]);
            int found = 0;
            for (int j = 1; j < len; j++) {
                char *aux = (char *) malloc(9 * sizeof(int));
                strncpy(aux, copy[i], j);
                aux[j] = '\0';
                if (bsearch(&aux, strs, n, sizeof(char*), cmp) != NULL) {
                    strncpy(aux, copy[i] + j, len - j);
                    aux[len - j] = '\0';
                    if (bsearch(&aux, strs, n, sizeof(char*), cmp) != NULL) {
                        found = 1;
                        break;
                    }
                }
            }
 
            if (found == 1) {
                printf("1");
            } else {
                printf("0");
            }
        }
 
        printf("\n");
    }
 
    return 0;
}
