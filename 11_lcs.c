#include <stdio.h>
#include <string.h>

#define MAX 100

int main(void) {
    char X[MAX] = "AGGTAB", Y[MAX] = "GXTXAYB";
    int n = (int)strlen(X), m = (int)strlen(Y), dp[MAX][MAX] = {0};
    for (int i = 1; i <= n; i++) for (int j = 1; j <= m; j++)
        dp[i][j] = X[i - 1] == Y[j - 1] ? dp[i - 1][j - 1] + 1 : (dp[i - 1][j] > dp[i][j - 1] ? dp[i - 1][j] : dp[i][j - 1]);
    char result[MAX]; int index = dp[n][m]; result[index] = '\0';
    int i = n, j = m;
    while (i > 0 && j > 0) { if (X[i - 1] == Y[j - 1]) { result[--index] = X[i - 1]; i--; j--; } else if (dp[i - 1][j] >= dp[i][j - 1]) i--; else j--; }
    printf("String X: %s\nString Y: %s\n", X, Y);
    printf("LCS length: %d\nOne LCS: %s\n", dp[n][m], result);
    return 0;
}
