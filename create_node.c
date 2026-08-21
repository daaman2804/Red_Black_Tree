#include "rbt.h"

tree_t *create_node(int data)
{
    // Creating a node
    tree_t *new = malloc(sizeof(tree_t));
    if (new == NULL)
    {
        printf("ERROR: Tree Node could not be created\n");
        return NULL;
    }

    // Inserting data into node
    new->data = data;
    new->color = RED;
    new->left = NULL;
    new->right = NULL;
    new->parent = NULL;

    return new;
}