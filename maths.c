// codeforces.com/contest/339/problem/A

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char str[100];
    int nums[3] = {0,0,0}, length = 0;
    fgets(str, sizeof(str), stdin);

    for (int i = 0; i < strlen(str); i++){
        if (str[i] != '+' && str[i] != '\n'){
            nums[atoi(&str[i]) - 1]++;
            if (length < atoi(&str[i])) length = atoi(&str[i]);
        }
    }
    for (int i = 0; i < length; i++){
        for (int j = 0; j < nums[i]; j++){
            (i == length - 1 && j == nums[i] - 1) ? printf("%d", (i+1)) : printf("%d+", (i+1));
        }
    }
    printf("\n");
    return 0;
}   