#include "binary_trees.h"

/**
 * tree_height - measures the height of a tree (in edges)
 * @tree: pointer to the root node of the tree
 *
 * Return: height of the tree, 0 if tree is NULL or a leaf
 */
static size_t tree_height(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree == NULL || (tree->left == NULL && tree->right == NULL))
		return (0);

	left = 0;
	right = 0;

	if (tree->left != NULL)
		left = 1 + tree_height(tree->left);
	if (tree->right != NULL)
		right = 1 + tree_height(tree->right);

	return (left > right ? left : right);
}

/**
 * tree_size - counts the nodes of a tree
 * @tree: pointer to the root node of the tree
 *
 * Return: number of nodes, or 0 if tree is NULL
 */
static size_t tree_size(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (1 + tree_size(tree->left) + tree_size(tree->right));
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0 (0 if tree is NULL)
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	size_t height, expected;

	if (tree == NULL)
		return (0);

	height = tree_height(tree);
	expected = (1UL << (height + 1)) - 1;

	return (tree_size(tree) == expected);
}
