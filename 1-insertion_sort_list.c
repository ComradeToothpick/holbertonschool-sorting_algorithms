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
	listint_t *head, *head_cpy, *next_cpy;

	head = *list;
	while (head != NULL)
	{
		if (head->prev == NULL)
			continue;
		head_cpy = head->prev;
		next_cpy = NULL;
		if (head->n < head->prev->n)
		{
			while (head->n < head_cpy->n)
			{
				next_cpy = head_cpy;
				head_cpy = head_cpy->prev;
			}
			head->prev = head_cpy;
			head->next = next_cpy;
			if (head_cpy == NULL)
				*list = head;
			else
				head_cpy->next = head;
			if (next_cpy != NULL)
				next_cpy->prev = head;
		}

		head = head->next;
	}
}
