#include <stdio.h>
#define MAX 100

// Stack structure to store elements and track minimum element
struct MinStack {
    int data[MAX];
    int minData[MAX];
    int top;
};

// Initialize the stack
void init(struct MinStack* s) {
    s->top = -1;
}

// Push an element onto the stack
void push(struct MinStack* s, int val) {
    if (s->top >= MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }

    s->top++;
    s->data[s->top] = val;

    // Track the minimum value at each position
    if (s->top == 0 || val < s->minData[s->top - 1]) {
        s->minData[s->top] = val;
    } else {
        s->minData[s->top] = s->minData[s->top - 1];
    }
}

// Pop the top element from the stack
void pop(struct MinStack* s) {
    if (s->top < 0) {
        printf("Stack Underflow\n");
        return;
    }
    s->top--;
}

// Return the top element of the stack
int top(struct MinStack* s) {
    if (s->top < 0) {
        printf("Stack is empty\n");
        return -1;
    }
    return s->data[s->top];
}

// Return the minimum element in O(1) time
int getMin(struct MinStack* s) {
    if (s->top < 0) {
        printf("Stack is empty\n");
        return -1;
    }
    return s->minData[s->top];
}

int main() {
    struct MinStack s;
    init(&s);

    printf("Pushing -2, 0, -3 into MinStack...\n");
    push(&s, -2);
    push(&s, 0);
    push(&s, -3);

    printf("Current Minimum: %d\n", getMin(&s)); // Expected: -3

    printf("Popping top element...\n");
    pop(&s);

    printf("Top element:     %d\n", top(&s));    // Expected: 0
    printf("Current Minimum: %d\n", getMin(&s)); // Expected: -2

    return 0;
}
