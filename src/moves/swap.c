#include "push_swap.h"

void swap(t_stack *s)
{
	t_element *first;
	t_element *second;
	int	tmp;

	if (s->size < 2)
		return ;
	first = s->top;
	second = first->next;
	tmp = first->value;
	first->value = second->value;
	second->value = tmp;
	tmp = first->index;
	first->index = second->index;
	second->index = tmp;
}