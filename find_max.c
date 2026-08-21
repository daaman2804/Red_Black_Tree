/*******************************************************************************************************************************************************************
*Title			: Find Maximum
*Description		: This function finds the maximum data from the given Red Black tree.
*Prototype		: int find_maximum(tree_t **root, data_t *max);
*Input Parameters	: root – Pointer to the root node of the Red Black tree.
			: max – Maximum data present in the tree is collected via this pointer.
*Output			: Status (SUCCESS / FAILURE)
*******************************************************************************************************************************************************************/
#include "rbt.h"

int find_maximum(tree_t *root, data_t *max)
{
	tree_t *temp = root;

	if (root == NULL)
		return FAILURE;

	while (temp->right)
	{
		temp = temp->right;
	}

	printf("Maximum node in the given Red Black Tree : ");
	printf("(%d) -- ", temp->data);
	if (temp->color == RED)
		printf("(RED->0)\n");
	else
		printf("(BLACK->1)\n");
	*max = temp->data;

	return SUCCESS;
}
