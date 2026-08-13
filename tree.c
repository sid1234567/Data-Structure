#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* newNode(int x) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));

    node->data = x;
    node->left = NULL;
    node->right = NULL;

    return node;
}

void inOrder(struct Node* node) {
    if (node == NULL)
        return;

    inOrder(node->left);
    printf("%d ", node->data);
    inOrder(node->right);
}

struct Node* createTree() {
    int n;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    if (n <= 0)
        return NULL;

    struct Node** nodes = (struct Node**)malloc(n * sizeof(struct Node*));

    printf("Enter %d node values:\n", n);

    for (int i = 0; i < n; i++) {
        int value;
        scanf("%d", &value);
        nodes[i] = newNode(value);
    }

    for (int i = 0; i < n; i++) {
        int leftIndex = 2 * i + 1;
        int rightIndex = 2 * i + 2;

        if (leftIndex < n)
            nodes[i]->left = nodes[leftIndex];

        if (rightIndex < n)
            nodes[i]->right = nodes[rightIndex];
    }

    struct Node* root = nodes[0];

    free(nodes);

    return root;
}

int main() {

    struct Node* root = createTree();

    printf("Inorder Traversal: ");
    inOrder(root);

    printf("\n");

    return 0;
}