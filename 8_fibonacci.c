#include <stdio.h>
#include <stdlib.h>

long long fibonacciMemo(int n, long long memo[]) {
    if (n <= 1) return n;
    if (memo[n] != -1) return memo[n];
    memo[n] = fibonacciMemo(n - 1, memo) + fibonacciMemo(n - 2, memo);
    return memo[n];
}

long long fibonacciTabulation(int n) {
    if (n <= 1) return n;
    long long dp[n + 1];
    dp[0] = 0;
    dp[1] = 1;
    for (int i = 2; i <= n; i++) dp[i] = dp[i - 1] + dp[i - 2];
    return dp[n];
}

int main(void) {
    int n = 10;
    long long *memo = (long long *)malloc((n + 1) * sizeof(long long));
    for (int i = 0; i <= n; i++) memo[i] = -1;
    printf("Fibonacci(%d) using memoization: %lld\n", n, fibonacciMemo(n, memo));
    printf("Fibonacci(%d) using tabulation: %lld\n", n, fibonacciTabulation(n));
    free(memo);
    return 0;
}
