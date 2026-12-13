#include "sort.h"

/**
 * swap_ints - Swaps two integers in an array and prints the array
 * @array: Full array of integers
 * @size: Total number of elements in @array
 * @a: Index of the first element
 * @b: Index of the second element
 */
static void swap_ints(int *array, size_t size, int a, int b)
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
 * lomuto_partition - Partitions a subarray using the Lomuto scheme
 * @array: Full array of integers
 * @size: Total number of elements in @array
 * @low: Starting index of the partition
 * @high: Ending index of the partition (pivot index)
 *
 * Return: Final index of the pivot
 */
static int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot = array[high];
	int i = low - 1;
	int j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			swap_ints(array, size, i, j);
		}
	}
	swap_ints(array, size, i + 1, high);
	return (i + 1);
}

/**
 * quicksort_rec - Recursively sorts partitions of an array
 * @array: Full array of integers
 * @size: Total number of elements in @array
 * @low: Starting index of the partition
 * @high: Ending index of the partition
 */
static void quicksort_rec(int *array, size_t size, int low, int high)
{
	int pivot_idx;

	if (low >= high)
		return;

	pivot_idx = lomuto_partition(array, size, low, high);
	quicksort_rec(array, size, low, pivot_idx - 1);
	quicksort_rec(array, size, pivot_idx + 1, high);
}

/**
 * quick_sort - Sorts an array of integers in ascending order
 * using the Quick sort algorithm (Lomuto scheme)
 * @array: Pointer to the array of integers to sort
 * @size: Number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quicksort_rec(array, size, 0, (int)size - 1);
}
