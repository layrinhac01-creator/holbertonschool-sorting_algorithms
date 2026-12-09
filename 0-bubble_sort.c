#include "sort.h"

/**
 * bubble_sort - sorts an array of integers in ascending order
 * using the Bubble sort algorithm
 * @array: array to sort
 * @size: number of elements in the array
 */
void bubble_sort(int *array, size_t size)
{
	size_t i, n;
	int tmp, swapped;

	if (array == NULL || size < 2)
		return;

	n = size;
	do {
		swapped = 0;
		for (i = 0; i < n - 1; i++)
		{
			if (array[i] > array[i + 1])
			{
				tmp = array[i];
				array[i] = array[i + 1];
				array[i + 1] = tmp;
				print_array(array, size);
				swapped = 1;
			}
		}
		n--;
	} while (swapped);
}
