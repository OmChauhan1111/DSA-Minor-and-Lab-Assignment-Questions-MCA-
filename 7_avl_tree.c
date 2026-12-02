#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int key;
    struct Node *left, *right;
} Node;

Node *newNode(int key) {
    Node *node = (Node *)malloc(sizeof(Node));
    node->key = key;
    node->left = node->right = NULL;
    return node;
}

int height(Node *root) {
    if (root == NULL) return 0;
    int leftHeight = height(root->left);
    int rightHeight = height(root->right);
    return 1 + (leftHeight > rightHeight ? leftHeight : rightHeight);
}

int isAVLUtil(Node *root, long long minimum, long long maximum) {
    if (root == NULL) return 1;
    int difference = height(root->left) - height(root->right);
    return root->key > minimum && root->key < maximum &&
           difference >= -1 && difference <= 1 &&
           isAVLUtil(root->left, minimum, root->key) &&
           isAVLUtil(root->right, root->key, maximum);
}

int isAVL(Node *root) {
    return isAVLUtil(root, -9223372036854775807LL, 9223372036854775807LL);
}

void kthSmallest(Node *root, int k, int *count, int *answer) {
    if (root == NULL || *count >= k) return;
    kthSmallest(root->left, k, count, answer);
    if (*count < k) {
        (*count)++;
        if (*count == k) *answer = root->key;
    }
    kthSmallest(root->right, k, count, answer);
}

void inorder(Node *root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->key);
    inorder(root->right);
}

int main(void) {
    Node *root = newNode(30);
    root->left = newNode(20);
    root->right = newNode(40);
    root->left->left = newNode(10);
    root->left->right = newNode(25);
    root->right->right = newNode(50);

    int k = 3, count = 0, answer = -1;
    printf("Inorder traversal: ");
    inorder(root);
    printf("\nIs AVL tree? %s\n", isAVL(root) ? "Yes" : "No");
    kthSmallest(root, k, &count, &answer);
    printf("%dth smallest element: %d\n", k, answer);
    return 0;
}
