#include <stdio.h>
#include <limits.h>

#define N 6

void printParenthesis(int s[N + 1][N + 1], int i, int j) {
    if (i == j) { printf("A%d", i); return; }
    printf("("); printParenthesis(s, i, s[i][j]); printParenthesis(s, s[i][j] + 1, j); printf(")");
}

int main(void) {
    int p[] = {30, 35, 15, 5, 10, 20, 25};
    long long m[N + 1][N + 1] = {0}; int s[N + 1][N + 1] = {0};
    for (int length = 2; length <= N; length++) {
        for (int i = 1; i <= N - length + 1; i++) {
            int j = i + length - 1; m[i][j] = LLONG_MAX;
            for (int k = i; k < j; k++) {
                long long cost = m[i][k] + m[k + 1][j] + (long long)p[i - 1] * p[k] * p[j];
                if (cost < m[i][j]) { m[i][j] = cost; s[i][j] = k; }
            }
        }
    }
    printf("Minimum scalar multiplications: %lld\n", m[1][N]);
    printf("Optimal parenthesization: "); printParenthesis(s, 1, N); printf("\n");
    return 0;
}
