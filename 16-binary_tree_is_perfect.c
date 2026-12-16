#include "binary_trees.h"

/**
 * perfect_levels - counts the levels of a tree if it is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: number of levels, or -1 if the tree is not perfect
 */
static int perfect_levels(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);

	left = perfect_levels(tree->left);
	right = perfect_levels(tree->right);

	if (left == -1 || left != right)
		return (-1);

	return (1 + left);
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, 0 if not or if tree is NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (perfect_levels(tree) != -1);
}
