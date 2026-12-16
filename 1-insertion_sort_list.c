#include "sort.h"

/**
 * swap_nodes - Swaps two adjacent nodes in a doubly linked list
 * @list: Double pointer to the head of the doubly linked list
 * @left: Pointer to the earlier node in the list
 * @right: Pointer to the later node immediately following @left
 */
static void swap_nodes(listint_t **list, listint_t *left, listint_t *right)
{
	listint_t *prev_node, *next_node;

	prev_node = left->prev;
	next_node = right->next;

	if (prev_node != NULL)
		prev_node->next = right;
	else
		*list = right;

	if (next_node != NULL)
		next_node->prev = left;

	right->prev = prev_node;
	right->next = left;
	left->prev = right;
	left->next = next_node;
}

/**
 * insertion_sort_list - Sorts a doubly linked list of integers in ascending order
 * @list: Double pointer to the head of the doubly linked list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *curr, *mover, *next_unvisited;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	curr = (*list)->next;
	while (curr != NULL)
	{
		next_unvisited = curr->next;
		mover = curr;
		while (mover->prev != NULL && mover->prev->n > mover->n)
		{
			swap_nodes(list, mover->prev, mover);
			print_list(*list);
		}
		curr = next_unvisited;
	}
}
