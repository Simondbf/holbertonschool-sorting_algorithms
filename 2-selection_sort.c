
#include "sort.h"

/**
 * selection_sort - Sorts an array of integers in ascending order
 * @array: Array to sort
 * @size: Number of elements in the array
 */
void selection_sort(int *array, size_t size)
{
	size_t i, j, min;
	int temp;

	/* Verifie que le tableau peut etre trie */
	if (array == NULL || size < 2)
		return;

	/* Parcourt le tableau */
	for (i = 0; i < size - 1; i++)
	{
		/* Initialise l'index du minimum */
		min = i;

		/* Recherche le plus petit element restant */
		for (j = i + 1; j < size; j++)
		{
			if (array[j] < array[min])
				min = j;
		}

		/* Effectue un echange uniquement si necessaire */
		if (min != i)
		{
			temp = array[i];
			array[i] = array[min];
			array[min] = temp;

			/* Affiche le tableau apres chaque echange */
			print_array(array, size);
		}
	}
}
