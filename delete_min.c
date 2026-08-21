/*******************************************************************************************************************************************************************
 *Title			: Delete Minimum
 *Description		: This function deletes the minimum data from the given Red Black tree.
 *Prototype		: int delete_minimum(tree_t **root);
 *Input Parameters	: root – Pointer to the root node of the Red Black tree.
 *Output			: Status (SUCCESS / FAILURE)
 *******************************************************************************************************************************************************************/
#include "rbt.h"

int delete_minimum(tree_t **root)
{
	tree_t *temp;

	// If tree is empty then return failure
	if (*root == NULL)
		return FAILURE;

	// Traversing to the leftmose node
	temp = *root;
	while (temp->left)
		temp = temp->left;

	// Delete the max node
	return delete(root, temp->data);
}
