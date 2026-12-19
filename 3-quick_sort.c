#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include "sort.h"

/**
 * quick_sort - Implementation of the quick sort algorithm
 * @array: The first element of the array to sort
 * @size: The size of the array
 */
void quick_sort(int *array, size_t size)
{
	lomuto(array, 0, size - 1, size);
}

/**
 * lomuto - Implementation of the lomuto partition scheme
 * @array: pointer to the first element of the array
 * @lo: The lower bound of the current partition
 * @hi: The upper bound of the current partition
 * @size: The total size of the array
 */
void lomuto(int *array, int lo, int hi, size_t size)
{
	int pivot_index;

	if (lo >= hi || lo < 0)
		return;
	pivot_index = partition(array, lo, hi, size);
	lomuto(array, lo, pivot_index - 1, size);
	lomuto(array, pivot_index + 1, hi, size);
}

/**
 * partition - Divides the array into 2 partitions
 * @array: pointer to the first element of the array
 * @lo: The lower bound of the current partition
 * @hi: The upper bound of the current partition
 * @size: The total size of the array
 * Return: The index that seperates the next 2 partitions
 */
int partition(int *array, int lo, int hi, size_t size)
{
	int pivot, i, j, temp;

	pivot = *(array + hi);
	i = lo;
	j = lo;
	while (j < hi)
	{
		if (*(array + j) <= pivot)
		{
			temp = *(array + i);
			*(array + i) = *(array + j);
			*(array + j) = temp;
			if (i != j)
				print_array(array, size);
			i++;
		}
		j++;
	}
	temp = *(array + i);
	*(array + i) = *(array + hi);
	*(array + hi) = temp;
	if (i != hi)
		print_array(array, size);
	return (i);
}
