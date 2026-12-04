// 6.1 Write a program which create binary search tree.

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

struct Node* insert(struct Node* root, int value) {
    if (root == NULL) {
        return createNode(value);
    }
    if (value < root->data) {
        root->left = insert(root->left, value);
    } else if (value > root->data) {
        root->right = insert(root->right, value);
    }
    return root;
}

/* Prints the BST visually as a sideways/indented tree */
void printTree(struct Node* root, int space, char branch) {
    int i;
    if (root == NULL) {
        return;
    }
    space += 5;

    printTree(root->right, space, '/');

    printf("\n");
    for (i = 5; i < space; i++) {
        printf(" ");
    }
    printf("%c-- %d\n", branch, root->data);

    printTree(root->left, space, '\\');
}

int main() {
    struct Node* root = NULL;
    int n, value, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        root = insert(root, value);
    }

    printf("\nBinary Search Tree Structure:\n");
    printTree(root, 0, '*');

    return 0;
}
// 6.2 Implement recursive tree
traversing methods in-order, preorder and post-order
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

struct Node* insert(struct Node* root, int value) {
    if (root == NULL) return createNode(value);
    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);
    return root;
}

void printTree(struct Node* root, int space, char branch) {
    int i;
    if (root == NULL) return;
    space += 5;

    printTree(root->right, space, '/');
    printf("\n");
    for (i = 5; i < space; i++) printf(" ");
    printf("%c-- %d\n", branch, root->data);
    printTree(root->left, space, '\\');
}

void preorder(struct Node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void postorder(struct Node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main() {
    struct Node* root = NULL;
    int elements[] = {50, 30, 70, 20, 40, 60, 80};
    int i;

    for (i = 0; i < 7; i++) {
        root = insert(root, elements[i]);
    }

    printf("Tree View:\n");
    printTree(root, 0, '*');

    printf("\nPre-order Traversal:  ");
    preorder(root);

    printf("\nIn-order Traversal:   ");
    inorder(root);

    printf("\nPost-order Traversal: ");
    postorder(root);

    return 0;
}

