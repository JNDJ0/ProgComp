// https://codeforces.com/problemset/problem/2135/E1
// Bruteforce works, needs optimization

#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void Reverse(char *bin, int len) {
    for (int i = 0; i < len / 2; i++) {
        char temp = bin[i];
        bin[i] = bin[len - 1 - i];
        bin[len - 1 - i] = temp;
    }
}

void f(char* bin){
    char* first_bin;
    first_bin = strstr(bin, "10");
    while (first_bin != NULL){
        char * rest = first_bin + strlen("10");
        memmove(first_bin, rest, strlen(rest) + 1);
        first_bin = strstr(bin, "10");
    }
}

int main(){
    int t, n;
    scanf("%d", &t);
    while(t--){
        scanf("%d", &n);
        int equal = 0;
        char bin[64], rev_bin[64];
        for (int i = 0; i < (1 << n); i++){
            for (int j = 0; j < n; j++) {
                bin[n - 1 - j] = ((i >> j) & 1) + '0';
            }
            bin[n] = '\0';
            strcpy(rev_bin, bin);
            Reverse(rev_bin, n);

            f(bin); 
            f(rev_bin);
            if (!strcmp(bin, rev_bin)) equal++;
        }
        printf("%d\n", equal);
    }
}