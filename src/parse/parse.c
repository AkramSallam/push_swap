#include "push_swap.h"

int addNum(t_context *ctx, char *str)
{
	int n;

	if (!isValid(str) || !to_int(str, &n))
	{
		write(2, "Error\n", 6);
		freeStack(&ctx->a);
		return (0);
	}
	if (checkDup(&ctx->a, n))
	{
		write(2, "Error\n", 6);
		freeStack(&ctx->a);
		return (0);
	}
	if (*str == NULL)
		return (0);
	addBottom(&ctx->a, newElement(n));
	return (1);
}