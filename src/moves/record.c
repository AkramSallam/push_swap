#include "push_swap.h"

void record(t_context *ctx, t_op op, char *name)
{
	ctx->counts[op]++;
	ft_putendl_fd(name, 1);
}

void sa(t_context *ctx)
{
	swap(&ctx->a);
	record(ctx, SA, "sa");
}

void sb(t_context *ctx)
{
	swap(&ctx->b);
	record(ctx, SB, "sb");
}

void ss(t_context *ctx)
{
	swap(&ctx->a);
	swap(&ctx->b);
	record(ctx, SS, "ss");
}

