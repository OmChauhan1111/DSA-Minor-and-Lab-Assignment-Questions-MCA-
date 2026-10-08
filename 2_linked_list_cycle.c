#include <stdio.h>
#include <stdlib.h>

// Definition of singly linked list node
struct Node {
    int data;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// Function to detect cycle in a linked list using Floyd's algorithm
int hasCycle(struct Node* head) {
    if (head == NULL || head->next == NULL) {
        return 0; // No cycle
    }

    struct Node* slow = head;
    struct Node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;          // Move slow pointer by 1 step
        fast = fast->next->next;    // Move fast pointer by 2 steps

        // If slow and fast pointers meet, a cycle exists
        if (slow == fast) {
            return 1; // Cycle detected
        }
    }

    return 0; // No cycle found
}

int main() {
    // Creating nodes: 3 -> 2 -> 0 -> -4
    struct Node* first = createNode(3);
    struct Node* second = createNode(2);
    struct Node* third = createNode(0);
    struct Node* fourth = createNode(-4);

    first->next = second;
    second->next = third;
    third->next = fourth;

    // Test 1: List without cycle
    if (hasCycle(first)) {
        printf("Test 1: Cycle detected in the linked list.\n");
    } else {
        printf("Test 1: No cycle in the linked list.\n");
    }

    // Test 2: Connecting fourth node back to second node to create a cycle
    fourth->next = second;

    if (hasCycle(first)) {
        printf("Test 2: Cycle detected in the linked list.\n");
    } else {
        printf("Test 2: No cycle in the linked list.\n");
    }

    // Clean up to prevent infinite loop during freeing
    fourth->next = NULL;
    free(first);
    free(second);
    free(third);
    free(fourth);

    return 0;
}
