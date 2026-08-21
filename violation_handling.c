#include "rbt.h"

void violation_handling(tree_t **root, tree_t *new)
{
    // Declaring parent and grandparent
    tree_t *parent = NULL;
    tree_t *grandparent = NULL;

    while ((new != *root) && (new->color != BLACK) && (new->parent->color == RED))
    {
        parent = new->parent;
        grandparent = parent->parent;

        // Parent is left child of grandparent
        if (parent == grandparent->left)
        {
            tree_t *uncle = grandparent->right; // Bcoz if parent is left child of grandparent, then uncle must be on the left

            // Case 1: If uncle is RED
            if (uncle != NULL && uncle->color == RED)
            {
                // Recoloring grandparent to red and uncle and parent to black
                grandparent->color = RED;
                parent->color = BLACK;
                uncle->color = BLACK;

                new = grandparent; // To also check if grandparent doesn't initiate Red-Red conflict and enable fix-up process
            }

            // Case 2: If uncle is BLACK or NULL, so in this case we will need rotation
            else
            {
                // Case 2.1 : Left-right (L-R) rotation
                if (new == parent->right)
                {
                    rotate_left(root, parent);
                    new = parent;
                    parent = new->parent;
                }

                // Case 2.2 : Left-Left rotation (which can be used as next step for LR Rotation)
                rotate_right(root, grandparent);

                // Swapping colours
                int temp = parent->color;
                parent->color = grandparent->color;
                grandparent->color = temp;

                new = parent; // To do fix-up if needed
            }
        }

        // Parent is right child of grandparent
        else
        {
            tree_t *uncle = grandparent->left; // If parent is right child of grandparent, then uncle must be the left child of grandparent

            // Case 1: If uncle is RED
            if (uncle != NULL && uncle->color == RED)
            {
                // Recoloring
                grandparent->color = RED;
                parent->color = BLACK;
                uncle->color = BLACK;

                new = grandparent; // To do fix-up if required
            }

            // Case 2: If uncle is BLACK or NULL
            else
            {
                // Case 2.1: R-L rotation
                if (new == parent->left)
                {
                    rotate_right(root, parent);
                    new = parent;
                    parent = new->parent;
                }

                // Case 2.2: R-R rotation
                rotate_left(root, grandparent);

                // Recoloring
                int temp = parent->color;
                parent->color = grandparent->color;
                grandparent->color = temp;

                new = parent; // To do fix-up if required
            }
        }
    }

    (*root)->color = BLACK;
}