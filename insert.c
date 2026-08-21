/*******************************************************************************************************************************************************************
*Title			: Insertion
*Description		: This function performs inserting the new data into the given Red Black tree.
*Prototype		: int insert(tree_t **root, data_t item);
*Input Parameters	: root – Pointer to the root node of the Red Black tree.
			: item – New data to be inserted into the Red Black tree.
*Output			: Status (SUCCESS / FAILURE)
*******************************************************************************************************************************************************************/
#include "rbt.h"

int insert(tree_t **root, data_t item)
{
	/* Definition goes here */
	// Creating a node with its default values
	tree_t *new = create_node(item);

	// If allocation fails then return failure
	if (new == NULL)
	{
		printf("ERROR: Node cannot be created\n");
		return FAILURE;
	}

	// If tree is empty
	if (*root == NULL)
	{
		new->color = BLACK;
		*root = new;
		return SUCCESS;
	}

	// If tree is non-empty
	tree_t *parent = NULL;
	tree_t *temp = *root;

	// Traversing the tree
	while (temp)
	{
		parent = temp;
		if (item < temp->data)
			temp = temp->left;

		else if (item > temp->data)
			temp = temp->right;

		else
		{
			return DUPLICATE;
		}
	}

	new->parent = parent;

	// Now inserting the node
	if (item < parent->data)
		parent->left = new;

	else
		parent->right = new;

	// Handling all violations
	violation_handling(root, new);

	return SUCCESS;
}
