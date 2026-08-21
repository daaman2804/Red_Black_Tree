/***************************************************************************************************************************************************************
 *Title		: This the header file for the Red Black Tree
 ****************************************************************************************************************************************************************/
#ifndef RBT_H
#define RBT_H
#define SUCCESS 0
#define FAILURE -1
#define DUPLICATE -2

#include <stdio.h>
#include <stdlib.h>

typedef int data_t;

typedef struct node
{
	struct node *left;
	data_t data;
	struct node *right;
	struct node *parent;
	int color;
} tree_t;

typedef enum
{
	RED,
	BLACK
} Color;

/* Function Prototypes */

/* This function performs inserting the new data into the given Red Black tree. */
int insert(tree_t **root, data_t item);

/* This function finds the minimum data from the given Red Black tree. */
int find_minimum(tree_t *root, data_t *min);

/* This function finds the maximum data from the given Red Black tree. */
int find_maximum(tree_t *root, data_t *max);

/* This function performs deleting of the given data from the given Red Black tree. */
int delete (tree_t **root, data_t item);

/* This function deletes the minimum data from the given Red Black tree. */
int delete_minimum(tree_t **root);

/* This function deletes the maximum data from the given Red Black tree. */
int delete_maximum(tree_t **root);

/* This function prints the tree in inOrder way */
void print_tree(tree_t *root);

/* This function creates a node */
tree_t *create_node(int data);

/* This function performs left rotation operation */
void rotate_left(tree_t **root, tree_t *x);

/* This function performs right rotation operation */
void rotate_right(tree_t **root, tree_t *y);

/* This function handles all types of violations possible in RBT */
void violation_handling(tree_t **root, tree_t *new);

/* This function finds and returns the node containing minimum data from the given Red Black tree. */
tree_t *minimum_node(tree_t *root);

/* This function replaces one subtree with another subtree while maintaining the parent links. */
void transplant(tree_t **root, tree_t *u, tree_t *v);

/* This function restores the Red Black tree properties after deletion of a black node. */
void delete_fixup(tree_t **root, tree_t *x, tree_t *parent);

#endif
