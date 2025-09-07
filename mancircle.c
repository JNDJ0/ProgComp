// https://codeforces.com/problemset/problem/1985/D

#include <stdio.h>
#include <stdlib.h>

int main(){
    int t, n, m, h, k;
    char **grid;
    scanf("%d", &t);
    while(t--){
        scanf("%d %d", &n, &m);

        grid = (char **) malloc (n * sizeof(char *));
        for (int i = 0; i < n; i++){
            grid[i] = (char *) malloc(m);
        }

        for (int i = 0; i < n; i++){
            for (int j = 0; j < m; j++){
                scanf(" %c", &grid[i][j]);
            }
        }
        
        int found = 0;
        for (int i = 0; i < n; i++){
            for (int j = 0; j < m; j++){
                if (grid[i][j] == '#'){
                    h = i;
                    k = j;
                    found = 1;
                    break;
                }
            }
            if (found) break;
        }
        int row_count = 0;
        for (int i = 0; i < n; i++){
            if (grid[i][k] == '#') row_count++; 
        }
        h += (row_count / 2);
        printf("%d %d\n", (h + 1), (k + 1));
    }

    return 0;

}