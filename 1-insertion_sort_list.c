#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>
#include "sort.h"

/**
 * insertion_sort_list - Implementation of an insertion sorting algorithm
 * @list: The double pointer to the first element of the list to sort
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *head;

	if (*list == NULL)
		return;
	head = (*list)->next;
	while (head != NULL)
	{
		back_scan(list, head);
		head = head->next;
	}
}

/**
 * back_scan - Searches the previous nodes until it finds the right spot for
 * head to be inserted
 * @list: The double pointer to the list
 * @head: The address of the node to check
 */
void back_scan(listint_t **list, listint_t *head)
{
	listint_t *prev, *cur, *head_next, *head_prev;
	int n;

	if (head == NULL || head->prev == NULL)
		return;
	n = head->n;
	cur = head;
	head_next = head->next;
	prev = head->prev;
	head_prev = head->prev;
	if (n >= prev->n)
		return;
	if (head_prev != NULL)
		head_prev->next = head_next;
	if (head_next != NULL)
		head_next->prev = head_prev;
	if (prev != NULL && n < prev->n)
	{
		cur = prev;
		prev = prev->prev;
		head->prev = prev;
		head->next = cur;
		if (prev != NULL)
			prev->next = head;
		else
			*list = head;
		if (cur != NULL)
			cur->prev = head;
		print_list(*list);
		back_scan(list, head);
	}
}
