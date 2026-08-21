/**************************************************************************************************************************************************************
 *Title		: main function(Driver function)
 *Description	: This function is used as the driver function for the all the functions
 ***************************************************************************************************************************************************************/
#include "rbt.h"

int main()
{
	/* Declare the pointers */
	tree_t *root = NULL;
	data_t data;
	data_t minimum;
	data_t maximum;

	int option;

	do
	{
		/* Display the menu */
		printf("1. Insert\n2. Delete\n3. Find Minimum\n4. Delete Minimum\n5. Find Maximum\n6. Delete Maximum\n7. Print Tree\n");

		/* Read the option for performing the operation */
		scanf("%d", &option);

		/* Jump to the option entered by the user */
		switch (option)
		{
		case 1:
			printf("Enter the data to be inserted into the RB Tree: ");
			scanf("%d", &data);
			printf("Before Balancing Red Black Tree: \n");
			print_tree(root);
			insert(&root, data);
			printf("After Balancing Red Black Tree: \n");
			print_tree(root);
			break;
		case 2:
			printf("Enter the data to be deleted from the RB Tree: ");
			scanf("%d", &data);
			delete(&root, data);
			print_tree(root);
			break;
		case 3:
			if (find_minimum(root, &minimum) != SUCCESS)
				printf("ERROR: Tree is empty\n");
			break;
		case 4:
			printf("Tree before deleting minimum node: \n");
			print_tree(root);
			delete_minimum(&root);
			printf("Tree after deleting minumum node: \n");
			print_tree(root);
			break;
		case 5:
			if (find_maximum(root, &maximum) != SUCCESS)
				printf("ERROR: Tree is empty\n");
			break;
		case 6:
			printf("Tree before deleting maximum node: \n");
			delete_maximum(&root);
			printf("Tree after deleting maximum node: \n");
			print_tree(root);
			break;

		case 7:
			print_tree(root);
			break;

		default:
			printf("Invalid Option\n");
			break;
		}
		printf("Want to continue? Press [yY | nN]: ");
		scanf("\n%c", &option);
	} while (option == 'y' || option == 'Y');

	return 0;
}
