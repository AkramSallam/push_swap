#include "push_swap.h"

void reverse(t_stack *s)
{
	t_element *e;

	if (s->size < 2)
		return ;
	e = s->bottom;
	s->bottom = e->prev;
	s->bottom->next = NULL;
	s->size--;
	e->prev = NULL;
	e->next = s->top;
	s->top->prev = e;
	s->top = e;
	s->size++;
}