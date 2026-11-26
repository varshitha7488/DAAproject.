#include <stdio.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    int W = 7;
    int n = 4;
    char names[] = {'A', 'B', 'C', 'D'};
    int weights[] = {1, 3, 4, 5};
    int values[] = {1, 4, 5, 7};

    int dp[5][8] = {0};

    for (int i = 1; i <= n; i++) {
        for (int c = 0; c <= W; c++) {
            if (weights[i - 1] <= c) {
                dp[i][c] = max(dp[i - 1][c], values[i - 1] + dp[i - 1][c - weights[i - 1]]);
            } else {.c
                dp[i][c] = dp[i - 1][c];
            }
        }
    }

    char selected[4];
    int count = 0;
    int c = W;

    for (int i = n; i > 0; i--) {
        if (dp[i][c] != dp[i - 1][c]) {
            selected[count++] = names[i - 1];
            c -= weights[i - 1];
        }
    }

    printf("Maximum Value: %d\n", dp[n][W]);
    printf("Selected Items: ");
    for (int i = count - 1; i >= 0; i--) {
        printf("%c", selected[i]);
        if (i > 0) printf(" + ");
    }
    printf("\n");

    return 0;
}
