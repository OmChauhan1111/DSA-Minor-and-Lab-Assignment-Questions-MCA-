#include <stdio.h>
#define MAX 100

// Function to find the number of days to wait for a warmer temperature
void findWarmerDays(int temp[], int n, int result[]) {
    int stack[MAX];
    int top = -1;

    // Initialize all results with 0
    for (int i = 0; i < n; i++) {
        result[i] = 0;
    }

    // Traverse through the temperature array
    for (int i = 0; i < n; i++) {
        // While stack is not empty and current temperature is greater than stack's top day temperature
        while (top >= 0 && temp[i] > temp[stack[top]]) {
            int prevDay = stack[top--];
            result[prevDay] = i - prevDay;
        }
        // Push current day index to stack
        stack[++top] = i;
    }
}

int main() {
    int temp[] = {73, 74, 75, 71, 69, 72, 76, 73};
    int n = sizeof(temp) / sizeof(temp[0]);
    int result[MAX];

    findWarmerDays(temp, n, result);

    printf("Input Temperatures:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", temp[i]);
    }
    printf("\n\n");

    printf("Days to wait for warmer temperature:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", result[i]);
    }
    printf("\n");

    return 0;
}
