#include "rbt.h"

void inOrder(tree_t *root)
{
    if (root == NULL)
        return;

    inOrder(root->left);

    printf("(%d) -- ", root->data);
    if (root->color == RED)
        printf("(%s->%d)\t", "RED", RED);
    else
        printf("(%s->%d)\t", "BLACK", BLACK);

    inOrder(root->right);
}

void print_tree(tree_t *root)
{
    inOrder(root);
    printf("\n");
}