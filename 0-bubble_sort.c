
#include "sort.h"

/**
 * bubble_sort - Sorts an array of integers in ascending order
 * @array: Array to sort
 * @size: Number of elements in the array
 */
void bubble_sort(int *array, size_t size)
{
	size_t i, j;
	int temp, swapped;

	/* Vérifie que le tableau peut être trié */
	if (array == NULL || size < 2)
		return;

	/* Effectue plusieurs passages dans le tableau */
	for (i = 0; i < size - 1; i++)
	{
		/* Réinitialise l'indicateur d'échange */
		swapped = 0;

		/* Parcourt uniquement la partie non triée */
		for (j = 0; j < size - i - 1; j++)
		{
			/* Compare deux éléments voisins */
			if (array[j] > array[j + 1])
			{
				/* Échange les deux valeurs */
				temp = array[j];
				array[j] = array[j + 1];
				array[j + 1] = temp;

				/* Indique qu'un échange a été effectué */
				swapped = 1;

				/* Affiche le tableau après chaque échange */
				print_array(array, size);
			}
		}

		/* Arrête le tri si aucun échange n'a été effectué */
		if (swapped == 0)
			break;
	}
}
