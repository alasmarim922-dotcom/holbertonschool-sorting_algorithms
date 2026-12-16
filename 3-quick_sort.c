#include "sort.h"

/**
 * swap_ints - Swaps two integers in an array and prints if changed
 * @array: Full array to print
 * @size: Number of elements in @array
 * @a: Index of first element
 * @b: Index of second element
 */
static void swap_ints(int *array, size_t size, size_t a, size_t b)
{
	int tmp;

	if (a == b || array[a] == array[b])
		return;

	tmp = array[a];
	array[a] = array[b];
	array[b] = tmp;
	print_array(array, size);
}

/**
 * lomuto_partition - Partitions a subarray using Lomuto scheme
 * @array: Full array being sorted
 * @size: Total number of elements in @array
 * @low: Starting index of the partition
 * @high: Ending index (pivot index) of the partition
 *
 * Return: Final index of the pivot element
 */
static size_t lomuto_partition(
	int *array, size_t size, size_t low, size_t high)
{
	int pivot;
	size_t i, j;

	pivot = array[high];
	i = low;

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
 * quick_sort_rec - Recursively sorts partitions of an integer array
 * @array: Full array being sorted
 * @size: Total number of elements in @array
 * @low: Starting index of current partition
 * @high: Ending index of current partition
 */
static void quick_sort_rec(int *array, size_t size, size_t low, size_t high)
{
	size_t pivot_idx;

	if (low >= high)
		return;

	pivot_idx = lomuto_partition(array, size, low, high);

	if (pivot_idx > low)
		quick_sort_rec(array, size, low, pivot_idx - 1);

	if (pivot_idx < high)
		quick_sort_rec(array, size, pivot_idx + 1, high);
}

/**
 * quick_sort - Sorts an array of integers in ascending order (Quick sort)
 * @array: Array of integers to sort
 * @size: Number of elements in @array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_rec(array, size, 0, size - 1);
}
