#include "sort.h"

/**
 * swap_ints - swaps two integers and prints the array
 * @array: the array
 * @size: size of the whole array
 * @a: first index
 * @b: second index
 */
static void swap_ints(int *array, size_t size, size_t a, size_t b)
{
	int tmp;

	if (a == b)
		return;

	tmp = array[a];
	array[a] = array[b];
	array[b] = tmp;
	print_array(array, size);
}

/**
 * lomuto_partition - partitions the array using the Lomuto scheme
 * @array: the array
 * @size: size of the whole array
 * @low: first index of the partition
 * @high: last index of the partition (pivot)
 *
 * Return: final index of the pivot
 */
static size_t lomuto_partition(int *array, size_t size, size_t low,
			       size_t high)
{
	int pivot = array[high];
	size_t i = low, j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			swap_ints(array, size, i, j);
			i++;
		}
	}
	swap_ints(array, size, i, high);

	return (i);
}

/**
 * quick_recursive - sorts a partition recursively
 * @array: the array
 * @size: size of the whole array
 * @low: first index of the partition
 * @high: last index of the partition
 */
static void quick_recursive(int *array, size_t size, size_t low, size_t high)
{
	size_t pivot;

	if (low >= high)
		return;

	pivot = lomuto_partition(array, size, low, high);

	if (pivot > low)
		quick_recursive(array, size, low, pivot - 1);
	quick_recursive(array, size, pivot + 1, high);
}

/**
 * quick_sort - sorts an array of integers in ascending order
 * using the Quick sort algorithm (Lomuto partition scheme)
 * @array: array to sort
 * @size: number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_recursive(array, size, 0, size - 1);
}
