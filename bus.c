// https://codeforces.com/contest/1679/problem/A

#include <stdio.h>

int main() {
    long long n;
    int t;
    scanf("%d", &t);
    while (t--) {
        scanf("%lld", &n);

        if (n % 2 != 0) {
            printf("-1\n");
            continue;
        }

        long long min = (n + 5) / 6;
        long long max = n / 4; 

        if (min > max) {
            printf("-1\n");
        } else {
            printf("%lld %lld\n", min, max);
        }
    }
    return 0;
}
