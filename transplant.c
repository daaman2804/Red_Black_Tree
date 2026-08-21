#include "rbt.h"

void transplant(tree_t **root, tree_t *u, tree_t *v)
{
    if (u->parent == NULL)
        *root = v;

    else if (u == u->parent->left)
        u->parent->left = v;

    else
        u->parent->right = v;

    if (v != NULL)
        v->parent = u->parent;
}