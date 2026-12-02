#include <stdio.h>
#include <stdlib.h>

typedef enum { RED, BLACK } Color;
typedef struct RBNode {
    int key;
    Color color;
    struct RBNode *left, *right, *parent;
} RBNode;

RBNode *NIL;

RBNode *createNode(int key) {
    RBNode *node = (RBNode *)malloc(sizeof(RBNode));
    node->key = key; node->color = RED;
    node->left = node->right = node->parent = NIL;
    return node;
}

void leftRotate(RBNode **root, RBNode *x) {
    RBNode *y = x->right; x->right = y->left;
    if (y->left != NIL) y->left->parent = x;
    y->parent = x->parent;
    if (x->parent == NIL) *root = y;
    else if (x == x->parent->left) x->parent->left = y;
    else x->parent->right = y;
    y->left = x; x->parent = y;
}

void rightRotate(RBNode **root, RBNode *y) {
    RBNode *x = y->left; y->left = x->right;
    if (x->right != NIL) x->right->parent = y;
    x->parent = y->parent;
    if (y->parent == NIL) *root = x;
    else if (y == y->parent->left) y->parent->left = x;
    else y->parent->right = x;
    x->right = y; y->parent = x;
}

void insertFix(RBNode **root, RBNode *z) {
    while (z->parent->color == RED) {
        RBNode *grand = z->parent->parent;
        if (z->parent == grand->left) {
            RBNode *uncle = grand->right;
            if (uncle->color == RED) { z->parent->color = BLACK; uncle->color = BLACK; grand->color = RED; z = grand; }
            else { if (z == z->parent->right) { z = z->parent; leftRotate(root, z); } z->parent->color = BLACK; grand->color = RED; rightRotate(root, grand); }
        } else {
            RBNode *uncle = grand->left;
            if (uncle->color == RED) { z->parent->color = BLACK; uncle->color = BLACK; grand->color = RED; z = grand; }
            else { if (z == z->parent->left) { z = z->parent; rightRotate(root, z); } z->parent->color = BLACK; grand->color = RED; leftRotate(root, grand); }
        }
    }
    (*root)->color = BLACK;
}

void insert(RBNode **root, int key) {
    RBNode *z = createNode(key), *parent = NIL, *current = *root;
    while (current != NIL) { parent = current; current = key < current->key ? current->left : current->right; }
    z->parent = parent;
    if (parent == NIL) *root = z; else if (key < parent->key) parent->left = z; else parent->right = z;
    insertFix(root, z);
}

RBNode *search(RBNode *root, int key) {
    while (root != NIL && root->key != key) root = key < root->key ? root->left : root->right;
    return root;
}

RBNode *minimum(RBNode *root) { while (root->left != NIL) root = root->left; return root; }
void transplant(RBNode **root, RBNode *u, RBNode *v) {
    if (u->parent == NIL) *root = v; else if (u == u->parent->left) u->parent->left = v; else u->parent->right = v;
    v->parent = u->parent;
}

void deleteFix(RBNode **root, RBNode *x) {
    while (x != *root && x->color == BLACK) {
        if (x == x->parent->left) {
            RBNode *w = x->parent->right;
            if (w->color == RED) { w->color = BLACK; x->parent->color = RED; leftRotate(root, x->parent); w = x->parent->right; }
            if (w->left->color == BLACK && w->right->color == BLACK) { w->color = RED; x = x->parent; }
            else { if (w->right->color == BLACK) { w->left->color = BLACK; w->color = RED; rightRotate(root, w); w = x->parent->right; } w->color = x->parent->color; x->parent->color = BLACK; w->right->color = BLACK; leftRotate(root, x->parent); x = *root; }
        } else {
            RBNode *w = x->parent->left;
            if (w->color == RED) { w->color = BLACK; x->parent->color = RED; rightRotate(root, x->parent); w = x->parent->left; }
            if (w->right->color == BLACK && w->left->color == BLACK) { w->color = RED; x = x->parent; }
            else { if (w->left->color == BLACK) { w->right->color = BLACK; w->color = RED; leftRotate(root, w); w = x->parent->left; } w->color = x->parent->color; x->parent->color = BLACK; w->left->color = BLACK; rightRotate(root, x->parent); x = *root; }
        }
    }
    x->color = BLACK;
}

void delete(RBNode **root, int key) {
    RBNode *z = search(*root, key); if (z == NIL) return;
    RBNode *y = z, *x; Color old = y->color;
    if (z->left == NIL) { x = z->right; transplant(root, z, z->right); }
    else if (z->right == NIL) { x = z->left; transplant(root, z, z->left); }
    else { y = minimum(z->right); old = y->color; x = y->right; if (y->parent == z) x->parent = y; else { transplant(root, y, y->right); y->right = z->right; y->right->parent = y; } transplant(root, z, y); y->left = z->left; y->left->parent = y; y->color = z->color; }
    free(z);
    if (old == BLACK) deleteFix(root, x);
}

void inorder(RBNode *root) { if (root == NIL) return; inorder(root->left); printf("%d(%c) ", root->key, root->color == RED ? 'R' : 'B'); inorder(root->right); }
void printTree(RBNode *root, int level) { if (root == NIL) return; for (int i = 0; i < level; i++) printf("  "); printf("%d(%c)\n", root->key, root->color == RED ? 'R' : 'B'); printTree(root->left, level + 1); printTree(root->right, level + 1); }

int main(void) {
    NIL = (RBNode *)malloc(sizeof(RBNode)); NIL->color = BLACK; NIL->left = NIL->right = NIL->parent = NIL;
    RBNode *root = NIL; int values[] = {10, 20, 30, 15, 5, 25};
    for (int i = 0; i < 6; i++) insert(&root, values[i]);
    printf("Inorder: "); inorder(root); printf("\n\nTree with colors (R=Red, B=Black):\n"); printTree(root, 0);
    printf("\nSearch 15: %s\n", search(root, 15) != NIL ? "Found" : "Not found");
    delete(&root, 20); printf("After deleting 20, inorder: "); inorder(root); printf("\n");
    free(NIL); return 0;
}
