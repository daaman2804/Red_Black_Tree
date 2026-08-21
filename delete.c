/*******************************************************************************************************************************************************************
*Title			: Deletion
*Description		: This function performs deleting of the given data from the given Red Black tree.
*Prototype		: int delete(tree_t **root, data_t item);
*Input Parameters	: root – Pointer to the root node of the Red Black tree.
			: item – Data to be deleted from the Red Black tree.
*Output			: Status (SUCCESS / FAILURE)
*******************************************************************************************************************************************************************/
#include "rbt.h"

int delete(tree_t **root, int data)
{
	tree_t *z = *root;

	/*
	 * Search for node
	 */
	while (z != NULL && z->data != data)
	{
		if (data < z->data)
			z = z->left;
		else
			z = z->right;
	}

	/*
	 * Node not found
	 */
	if (z == NULL)
		return FAILURE;

	tree_t *y = z;
	tree_t *x;
	tree_t *fixup_parent;

	int original_color = y->color;

	/*
	 * CASE 1:
	 * z has no LEFT child
	 */
	if (z->left == NULL)
	{
		x = z->right;

		fixup_parent = z->parent;

		transplant(root, z, z->right);

		/*
		 * If x exists, its parent is now known.
		 */
		if (x != NULL)
			fixup_parent = x->parent;
	}

	/*
	 * CASE 2:
	 * z has no RIGHT child
	 */
	else if (z->right == NULL)
	{
		x = z->left;

		fixup_parent = z->parent;

		transplant(root, z, z->left);

		if (x != NULL)
			fixup_parent = x->parent;
	}

	/*
	 * CASE 3:
	 * z has TWO children
	 */
	else
	{
		/*
		 * Find inorder successor
		 */
		y = minimum_node(z->right);

		original_color = y->color;

		x = y->right;

		if (y->parent == z)
		{
			fixup_parent = y;

			if (x != NULL)
				x->parent = y;
		}
		else
		{
			fixup_parent = y->parent;

			transplant(root, y, y->right);

			y->right = z->right;
			y->right->parent = y;
		}

		/*
		 * Replace z with y
		 */
		transplant(root, z, y);

		y->left = z->left;
		y->left->parent = y;

		y->color = z->color;
	}

	free(z);

	/*
	 * If a BLACK node was removed,
	 * fix the Red-Black properties.
	 */
	if (original_color == BLACK)
	{
		delete_fixup(root, x, fixup_parent);
	}

	return SUCCESS;
}
