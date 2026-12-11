
#include "sort.h"

/**
 * swap_nodes - Swaps two adjacent nodes
 * @list: Double pointer to the head of the list
 * @current: Node to move to the left
 */
void swap_nodes(listint_t **list, listint_t *current)
{
	listint_t *previous = current->prev;

	/* Relie le noeud precedent au noeud suivant */
	previous->next = current->next;

	if (current->next != NULL)
		current->next->prev = previous;

	/* Relie le noeud courant a son nouveau precedent */
	current->prev = previous->prev;

	if (previous->prev != NULL)
		previous->prev->next = current;
	else
		*list = current;

	/* Termine l'echange des deux noeuds */
	current->next = previous;
	previous->prev = current;
}

/**
 * insertion_sort_list - Sorts a doubly linked list in ascending order
 * @list: Double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next;

	/* Verifie que la liste contient au moins deux noeuds */
	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	/* Commence au deuxieme noeud */
	current = (*list)->next;

	while (current != NULL)
	{
		/* Sauvegarde le prochain noeud a traiter */
		next = current->next;

		/* Deplace le noeud vers la gauche si necessaire */
		while (current->prev != NULL && current->prev->n > current->n)
		{
			swap_nodes(list, current);

			/* Affiche la liste apres chaque echange */
			print_list(*list);
		}

		/* Passe au prochain noeud */
		current = next;
	}
}
