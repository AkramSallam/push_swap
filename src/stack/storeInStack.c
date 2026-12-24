#include "push_swap.h"

t_element	*newElement(int value)
{
	t_element	*e;

	e = malloc(sizeof(t_element));
	if (!e)
		return (NULL);
	e->value = value;
	e->index = 0;
	e->next = NULL;
	e->prev = NULL;
	return (e);
}

void addBottom(t_stack *s, t_element *e)
{
	if (!s->top)
	{
		s->top = e;
	}
	else
	{
		s->bottom->next = e;
		e->prev = s->bottom;
	}
	s->bottom = e;
	s->size++;
}

void freeStack(t_stack *s)
{
	t_element	*tmp;
	
	while (s->top)
	{
		tmp = s->top->next;
		free(s->top);
		s->top = tmp;
	}
	s->bottom = NULL;
	s->size = 0;
}