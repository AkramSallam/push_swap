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

void rra(t_context *ctx)
{
	reverse(&ctx->a);
	record(ctx, RRA, "rra");
}

void rrb(t_context *ctx)
{
	reverse(&ctx->b);
	record(ctx, RRB, "rrb");
}

void rrr(t_context *ctx)
{
	reverse(&ctx->a);
	reverse(&ctx->b);
	record(ctx, RRR, "rrr");
}