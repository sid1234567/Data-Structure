#include <stdio.h>

#define MAX 100

// Inorder Traversal
void inOrder(int tree[], int index, int n) {

    if (index >= n)
        return;

    // Traverse left subtree
    inOrder(tree, 2 * index + 1, n);

    // Visit current node
    printf("%d ", tree[index]);

    // Traverse right subtree
    inOrder(tree, 2 * index + 2, n);
}

int main() {

    int tree[MAX];
    int n;

    // Take number of nodes
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Invalid number of nodes.\n");
        return 0;
    }

    // Take tree elements from user
    printf("Enter %d elements in level-order:\n", n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &tree[i]);
    }

    // Inorder traversal
    printf("Inorder Traversal: ");
    inOrder(tree, 0, n);

    printf("\n");

    return 0;
}