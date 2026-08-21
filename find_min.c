/*******************************************************************************************************************************************************************
*Title			: Find Minimum
*Description		: This function finds the minimum data from the given Red Black tree.
*Prototype		: int find_minimum(tree_t **root, data_t *min);
*Input Parameters	: root – Pointer to the root node of the Red Black tree.
			: min – Minimum data present in the tree is collected via this pointer.
*Output			: Status (SUCCESS / FAILURE)
*******************************************************************************************************************************************************************/
#include "rbt.h"

int find_minimum(tree_t *root, data_t *min)
{
	tree_t *temp = root;

	if (root == NULL)
		return FAILURE;

	while (temp->left)
	{
		temp = temp->left;
	}

	printf("Minimum node in the given Red Black Tree : ");
	printf("(%d) -- ", temp->data);
	if (temp->color == RED)
		printf("(RED->0)\n");
	else
		printf("(BLACK->1)\n");

	*min = temp->data;

	return SUCCESS;
}
