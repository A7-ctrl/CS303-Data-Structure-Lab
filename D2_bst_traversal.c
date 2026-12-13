/* Program : BST Traversals (PreOrder, InOrder, PostOrder)
   Preorder  : Root -> Left -> Right
   Inorder   : Left -> Root -> Right   (gives sorted order for a BST)
   Postorder : Left -> Right -> Root */
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

/* Insert a value into the BST */
struct Node *insert(struct Node *root, int val) {
    if (root == NULL) {                /* empty place: create the node here */
        struct Node *n = (struct Node *)malloc(sizeof(struct Node));
        n->data = val;
        n->left = NULL;
        n->right = NULL;
        return n;
    }
    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);
    return root;
}

/* Preorder: print the root first, then left, then right */
void preorder(struct Node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

/* Inorder: left first, then print the root, then right */
void inorder(struct Node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

/* Postorder: left, then right, then print the root last */
void postorder(struct Node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main() {
    struct Node *root = NULL;
    int choice, val;
    printf("--- BST Traversals ---\n");
    do {
        printf("\n1. Insert   2. Preorder   3. Inorder   4. Postorder   5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                root = insert(root, val);
                break;
            case 2:
                if (root == NULL)
                    printf("Tree is empty.\n");
                else {
                    printf("Preorder : ");
                    preorder(root);
                    printf("\n");
                }
                break;
            case 3:
                if (root == NULL)
                    printf("Tree is empty.\n");
                else {
                    printf("Inorder  : ");
                    inorder(root);
                    printf("\n");
                }
                break;
            case 4:
                if (root == NULL)
                    printf("Tree is empty.\n");
                else {
                    printf("Postorder: ");
                    postorder(root);
                    printf("\n");
                }
                break;
            case 5:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 5);
    return 0;
}
