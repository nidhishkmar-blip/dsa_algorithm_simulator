#include <stdio.h>
#include <stdlib.h>
#include "tree.h"

typedef struct Node {
    int data;
    struct Node *left, *right;
} Node;

static Node *createNode(int value) {
    Node *n = malloc(sizeof(Node));

    if (n == NULL) {
        printf("Memory allocation failed.\n");
        return NULL;
    }

    n->data = value;
    n->left = n->right = NULL;
    return n;
}

static Node *insert(Node *root, int value) {
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

static Node *search(Node *root, int value) {
    if (root == NULL || root->data == value)
        return root;

    if (value < root->data)
        return search(root->left, value);

    return search(root->right, value);
}

static Node *minimum(Node *root) {
    while (root && root->left)
        root = root->left;

    return root;
}

static Node *deleteNode(Node *root, int value) {
    if (root == NULL) return NULL;

    if (value < root->data)
        root->left = deleteNode(root->left, value);
    else if (value > root->data)
        root->right = deleteNode(root->right, value);
    else {
        if (root->left == NULL) {
            Node *temp = root->right;
            free(root);
            return temp;
        }

        if (root->right == NULL) {
            Node *temp = root->left;
            free(root);
            return temp;
        }

        Node *temp = minimum(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

static void inorder(Node *root) {
    if (root) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

static void preorder(Node *root) {
    if (root) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

static void postorder(Node *root) {
    if (root) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

static void freeTree(Node *root) {
    if (root) {
        freeTree(root->left);
        freeTree(root->right);
        free(root);
    }
}

void tree_menu(void) {
    Node *root = NULL;
    int choice, value;

    do {
        printf("\n--- BINARY SEARCH TREE ---\n");
        printf("1. Insert\n");
        printf("2. Search\n");
        printf("3. Delete\n");
        printf("4. Inorder\n");
        printf("5. Preorder\n");
        printf("6. Postorder\n");
        printf("0. Back\nChoice: ");

        if (scanf("%d", &choice) != 1) {
            freeTree(root);
            return;
        }

        switch (choice) {
            case 1:
                printf("Value: ");
                if (scanf("%d", &value) != 1) {
                    freeTree(root);
                    return;
                }
                root = insert(root, value);
                break;

            case 2:
                printf("Search value: ");
                if (scanf("%d", &value) != 1) {
                    freeTree(root);
                    return;
                }
                printf("%s\n", search(root, value)
                       ? "Found" : "Not found");
                break;

            case 3:
                printf("Delete value: ");
                if (scanf("%d", &value) != 1) {
                    freeTree(root);
                    return;
                }
                root = deleteNode(root, value);
                break;

            case 4:
                inorder(root);
                printf("\n");
                break;

            case 5:
                preorder(root);
                printf("\n");
                break;

            case 6:
                postorder(root);
                printf("\n");
                break;

            case 0:
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    freeTree(root);
}