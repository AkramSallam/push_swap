#include "push_swap.h"

double calcDisorder(t_stack *s)
{
	int mistakes;
	int pairs;
	t_element *curr;
	t_element *n;

	if (s->size < 2)
		return (0.0);
	mistakes = 0;
	pairs = 0;
	curr = s->top;
	while (curr)
	{
		n = curr->next;
		while (n)
		{
			if (curr->value > n->value)
				mistakes++;
			pairs++;
			n = n->next;
		}
		curr = curr->next;
	}
	return ((double)mistakes / (double)pairs);
}