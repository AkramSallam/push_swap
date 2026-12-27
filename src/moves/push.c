#include "push_swap.h"

void push(t_stack *from, t_stack *to)
{
	t_element *e;

	if (from->size == 0)
		return ;
	e = from->top;
	from->top = e->next;
	if (from->top)
		from->top->prev = NULL;
	else
		from->bottom = NULL;
	from->size--;
	e->next = to->top;
	if (to->top)
		to->top->prev = e;
	else
		to->bottom = e;
	to->top = e;
	to->size++;
}

void pa(t_context *ctx)
{
	push(&ctx->b, &ctx->a);
	record(ctx, PA, "pa");
}

void pb(t_context *ctx)
{
	push(&ctx->a, &ctx->b);
	record(ctx, PB, "pb");
}