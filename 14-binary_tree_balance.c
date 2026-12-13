#include "binary_trees.h"

/**
 * levels - counts the levels of a tree (a single node counts as 1)
 * @tree: pointer to the root node
 *
 * Return: number of levels, 0 if tree is NULL
 */
static int levels(const binary_tree_t *tree)
{
	int l, r;

	if (tree == NULL)
		return (0);
	l = levels(tree->left);
	r = levels(tree->right);
	return (1 + (l > r ? l : r));
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree to measure
 *
 * Return: left height minus right height, 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (levels(tree->left) - levels(tree->right));
}
