
#include "sort.h"

/**
 * swap_array - Swaps two elements of an array
 * @array: Array containing the elements
 * @size: Size of the array
 * @i: Index of the first element
 * @j: Index of the second element
 */
void swap_array(int *array, size_t size, size_t i, size_t j)
{
	int temp;

	/* Evite les echanges inutiles ou de valeurs identiques */
	if (i == j || array[i] == array[j])
		return;

	/* Echange les deux elements */
	temp = array[i];
	array[i] = array[j];
	array[j] = temp;

	/* Affiche le tableau apres chaque echange */
	print_array(array, size);
}

/**
 * lomuto_partition - Partitions an array using the Lomuto scheme
 * @array: Array to partition
 * @size: Total size of the array
 * @low: First index of the partition
 * @high: Last index of the partition
 *
 * Return: Final index of the pivot
 */
size_t lomuto_partition(int *array, size_t size, size_t low, size_t high)
{
	size_t i, j;
	int pivot;

	/* Choisit le dernier element comme pivot */
	pivot = array[high];
	i = low;

	/* Place les elements inferieurs au pivot a gauche */
	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			swap_array(array, size, i, j);
			i++;
		}
	}

	/* Place le pivot a sa position definitive */
	swap_array(array, size, i, high);

	return (i);
}

/**
 * quick_sort_recursive - Recursively sorts array partitions
 * @array: Array to sort
 * @size: Total size of the array
 * @low: First index of the partition
 * @high: Last index of the partition
 */
void quick_sort_recursive(int *array, size_t size, size_t low, size_t high)
{
	size_t pivot;

	/* Verifie que la partition contient au moins deux elements */
	if (low >= high)
		return;

	/* Partitionne le tableau */
	pivot = lomuto_partition(array, size, low, high);

	/* Trie recursivement la partie gauche */
	if (pivot > low)
		quick_sort_recursive(array, size, low, pivot - 1);

	/* Trie recursivement la partie droite */
	if (pivot < high)
		quick_sort_recursive(array, size, pivot + 1, high);
}

/**
 * quick_sort - Sorts an array using the Quick sort algorithm
 * @array: Array to sort
 * @size: Number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	/* Verifie que le tableau peut etre trie */
	if (array == NULL || size < 2)
		return;

	/* Lance le tri recursif */
	quick_sort_recursive(array, size, 0, size - 1);
}
