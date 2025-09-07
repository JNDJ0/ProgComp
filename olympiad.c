// https://codeforces.com/contest/490/problem/A

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

int main(){
    int n, occ[3] = {0, 0, 0}, min = INT_MAX, team[3] = {0,0,0};
    
    scanf("%d", &n);
    int *t = (int *) malloc(n * sizeof(int));
    for (int i = 0; i < n; i++){
        scanf("%d", &t[i]);
        occ[t[i] - 1]++;
    }

    for (int i = 0; i < 3; i++){
        if (occ[i] < min) min = occ[i];
    }

    printf("%d\n", min);
    for (int i = 0; i < min; i++){
        for (int j = 0; j < n; j++){
            if (t[j] != 0 && team[t[j] - 1] == 0){
                printf("%d ", (j + 1));
                team[t[j] - 1] = (j + 1);
                t[j] = 0;
            }
        }
        printf("\n");
        for (int j = 0; j < 3; j++){
            team[j] = 0;
        }
    }
    return 0;
}