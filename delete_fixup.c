#include "rbt.h"

void delete_fixup(tree_t **root, tree_t *x, tree_t *parent)
{
    while (x != *root && (x == NULL || x->color == BLACK))
    {
        /*
         * x is the LEFT child
         */
        if (x == parent->left)
        {
            tree_t *sibling = parent->right;

            /*
             * CASE 1:
             * Sibling is RED
             */
            if (sibling != NULL && sibling->color == RED)
            {
                sibling->color = BLACK;
                parent->color = RED;

                rotate_left(root, parent);

                sibling = parent->right;
            }

            /*
             * CASE 2:
             * Sibling is BLACK
             * and both sibling children are BLACK
             */
            if (sibling == NULL ||
                ((sibling->left == NULL ||
                  sibling->left->color == BLACK) &&
                 (sibling->right == NULL ||
                  sibling->right->color == BLACK)))
            {
                if (sibling != NULL)
                    sibling->color = RED;

                x = parent;
                parent = x->parent;
            }

            /*
             * CASE 3 / CASE 4
             */
            else
            {
                /*
                 * CASE 3:
                 * Sibling's RIGHT child is BLACK
                 */
                if (sibling->right == NULL ||
                    sibling->right->color == BLACK)
                {
                    if (sibling->left != NULL)
                        sibling->left->color = BLACK;

                    sibling->color = RED;

                    rotate_right(root, sibling);

                    sibling = parent->right;
                }

                /*
                 * CASE 4:
                 * Sibling's RIGHT child is RED
                 */
                sibling->color = parent->color;
                parent->color = BLACK;

                if (sibling->right != NULL)
                    sibling->right->color = BLACK;

                rotate_left(root, parent);

                x = *root;
                parent = NULL;
            }
        }

        /*
         * x is the RIGHT child
         * Mirror image of the above cases
         */
        else
        {
            tree_t *sibling = parent->left;

            /*
             * CASE 1:
             * Sibling is RED
             */
            if (sibling != NULL && sibling->color == RED)
            {
                sibling->color = BLACK;
                parent->color = RED;

                rotate_right(root, parent);

                sibling = parent->left;
            }

            /*
             * CASE 2:
             * Sibling is BLACK
             * and both sibling children are BLACK
             */
            if (sibling == NULL ||
                ((sibling->left == NULL ||
                  sibling->left->color == BLACK) &&
                 (sibling->right == NULL ||
                  sibling->right->color == BLACK)))
            {
                if (sibling != NULL)
                    sibling->color = RED;

                x = parent;
                parent = x->parent;
            }

            /*
             * CASE 3 / CASE 4
             */
            else
            {
                /*
                 * CASE 3:
                 * Sibling's LEFT child is BLACK
                 */
                if (sibling->left == NULL ||
                    sibling->left->color == BLACK)
                {
                    if (sibling->right != NULL)
                        sibling->right->color = BLACK;

                    sibling->color = RED;

                    rotate_left(root, sibling);

                    sibling = parent->left;
                }

                /*
                 * CASE 4:
                 * Sibling's LEFT child is RED
                 */
                sibling->color = parent->color;
                parent->color = BLACK;

                if (sibling->left != NULL)
                    sibling->left->color = BLACK;

                rotate_right(root, parent);

                x = *root;
                parent = NULL;
            }
        }
    }

    if (x != NULL)
        x->color = BLACK;
}