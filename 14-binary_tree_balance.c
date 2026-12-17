#include "binary_trees.h"

/**
 * balance_height - Counts the nodes on the longest path down from a node
 * @tree: Pointer to the node to start from
 *
 * Return: Number of nodes on the longest path, or 0 if tree is NULL
 */
int balance_height(const binary_tree_t *tree)
{
	int left_height, right_height;

	if (tree == NULL)
		return (0);

	left_height = balance_height(tree->left);
	right_height = balance_height(tree->right);

	if (left_height > right_height)
		return (1 + left_height);

	return (1 + right_height);
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree to measure the balance factor
 *
 * Return: Balance factor of the tree, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (balance_height(tree->left) - balance_height(tree->right));
}
