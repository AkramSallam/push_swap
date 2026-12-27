#include "push_swap.h"

void record(t_context *ctx, t_op op, char *name)
{
	ctx->counts[op]++;
	ft_putendl_fd(name, 1);
}

