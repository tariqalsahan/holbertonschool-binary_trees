#include "binary_trees.h"

/**
 * depth_of_leftmost - counts levels down the leftmost path
 * @tree: pointer to the root node
 *
 * Return: number of levels on the leftmost path
 */
static int depth_of_leftmost(const binary_tree_t *tree)
{
	int d = 0;

	while (tree != NULL)
	{
		d++;
		tree = tree->left;
	}
	return (d);
}

/**
 * check_perfect - checks that all leaves are at the same level
 * and every internal node has two children
 * @tree: current node
 * @d: expected number of levels to a leaf
 * @level: current level (root is 1)
 *
 * Return: 1 if perfect, 0 otherwise
 */
static int check_perfect(const binary_tree_t *tree, int d, int level)
{
	if (tree->left == NULL && tree->right == NULL)
		return (level == d);
	if (tree->left == NULL || tree->right == NULL)
		return (0);
	return (check_perfect(tree->left, d, level + 1) &&
		check_perfect(tree->right, d, level + 1));
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if perfect, 0 otherwise (also 0 if tree is NULL)
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (check_perfect(tree, depth_of_leftmost(tree), 1));
}
