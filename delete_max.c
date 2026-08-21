/*******************************************************************************************************************************************************************
 *Title			: Delete Maximum
 *Description		: This function deletes the maximum data from the given Red Black tree.
 *Prototype		: int delete_maximum(tree_t **root);
 *Input Parameters	: root – Pointer to the root node of the Red Black tree.
 *Output			: Status (SUCCESS / FAILURE)
 *******************************************************************************************************************************************************************/
#include "rbt.h"

int delete_maximum(tree_t **root)
{
	tree_t *temp;

	// If tree is empty then return failure
	if (*root == NULL)
		return FAILURE;

	// Traversing to the rightmost node
	temp = *root;
	while (temp->right)
		temp = temp->right;

	// Delete the max node
	return delete(root, temp->data);
}