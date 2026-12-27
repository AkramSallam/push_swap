#include "push_swap.h"

void rotate(t_stack *s)
{
	t_element *e;

	if (s->size < 2)
		return ;
	e = s->top;
	s->top = e->next;
	s->top->prev = NULL;
	s->size--;
	e->next = NULL;
	addBottom(s, e);
}