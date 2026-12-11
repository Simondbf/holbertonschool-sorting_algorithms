
#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list in ascending order
 * @list: Double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *previous, *next;

	/* Vérifie que la liste contient au moins deux noeuds */
	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	/* Commence au deuxième noeud */
	current = (*list)->next;

	while (current != NULL)
	{
		/* Sauvegarde le prochain noeud à traiter */
		next = current->next;

		/* Déplace le noeud vers la gauche si nécessaire */
		while (current->prev != NULL && current->prev->n > current->n)
		{
			previous = current->prev;

			/* Relie le noeud précédent au noeud suivant */
			previous->next = current->next;

			if (current->next != NULL)
				current->next->prev = previous;

			/* Relie le noeud courant à son nouveau précédent */
			current->prev = previous->prev;

			if (previous->prev != NULL)
				previous->prev->next = current;
			else
				*list = current;

			/* Termine l'échange des deux noeuds */
			current->next = previous;
			previous->prev = current;

			/* Affiche la liste après chaque échange */
			print_list(*list);
		}

		/* Passe au prochain noeud */
		current = next;
	}
}

