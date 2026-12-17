#include "binary_trees.h"

/**
 * perfect_height - Counts the nodes on the longest path down from a node
 * @tree: Pointer to the node to start from
 *
 * Return: Number of nodes on the longest path, or 0 if tree is NULL
 */
size_t perfect_height(const binary_tree_t *tree)
{
	size_t left_height, right_height;

	if (tree == NULL)
		return (0);

	left_height = perfect_height(tree->left);
	right_height = perfect_height(tree->right);

	if (left_height > right_height)
		return (1 + left_height);

	return (1 + right_height);
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (1);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	if (perfect_height(tree->left) != perfect_height(tree->right))
		return (0);

	return (binary_tree_is_perfect(tree->left) &&
		binary_tree_is_perfect(tree->right));
}
